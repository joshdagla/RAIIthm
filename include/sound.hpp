#pragma once

#include <miniaudio/miniaudio.h>

#include <stdexcept>

class SoundPlayer {
public:
  SoundPlayer() {
    ma_result result = ma_engine_init(nullptr, &engine);

    if (result != MA_SUCCESS) {
      throw std::runtime_error("Failed to initialize audio engine");
    }
  }

  ~SoundPlayer() { ma_engine_uninit(&engine); }

  SoundPlayer(const SoundPlayer &) = delete;
  SoundPlayer &operator=(const SoundPlayer &) = delete;

  void playAudio();

private:
  ma_engine engine{};
};
