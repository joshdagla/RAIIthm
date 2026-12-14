#ifdef _WIN32
#define MINIAUDIO_IMPLEMENTATION
#endif
#include "../include/sound.hpp"
#include "../include/audioFile.hpp"
#include <ftxui/component/component.hpp>
#include <ftxui/component/screen_interactive.hpp>
#include <ftxui/dom/elements.hpp>
#include <ftxui/screen/screen.hpp>
#include <iostream>
#include <miniaudio/miniaudio.h>
#include <string>

using namespace ftxui;

void SoundPlayer::playAudio() {
  auto screen = ScreenInteractive::TerminalOutput();

  auto component = Renderer(
      [] { return text("Press keys to play. Press Escape to quit."); });

  component = CatchEvent(component, [&](Event event) {
    if (event == Event::Escape) {
      screen.Exit();
      return true;
    }

    if (event.is_character()) {
      char ch = event.character()[0];
      std::string audio = selectAudio(ch);

      if (!audio.empty()) {
        ma_result r = ma_engine_play_sound(&engine, audio.c_str(), nullptr);

        if (r != MA_SUCCESS) {

          std::cerr << "Playback failed:" << ma_result_description(r) << '\n';
        }
      }

      return true;
    }

    return false;
  });

  screen.Loop(component);
}
