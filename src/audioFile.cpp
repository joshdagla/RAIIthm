#include "../include/audioFile.hpp"
#include <string>

// Audio files dont need to be as is, you can hardcode them according to your
// needs
std::string selectAudio(char ch) {
  switch (ch) {
  case '1':
    return "./audio/A.mp3";
  case '2':
    return "./audio/a high.mp3";
  case '3':
    return "./audio/a1.mp3";
  case '4':
    return "./audio/a2.mp3";
  case '5':
    return "./audio/a3.mp3";
  case '6':
    return "./audio/a4.mp3";

  case '7':
    return "./audio/B.mp3";
  case '8':
    return "./audio/b high.mp3";
  case '9':
    return "./audio/b1.mp3";
  case '0':
    return "./audio/b2.mp3";
  case '-':
    return "./audio/b3.mp3";
  case '=':
    return "./audio/b4.mp3";

  case 'q':
    return "./audio/C.mp3";
  case 'w':
    return "./audio/Cs.mp3";
  case 'e':
    return "./audio/c1.mp3";
  case 'r':
    return "./audio/c2.mp3";
  case 't':
    return "./audio/c3.mp3";
  case 'y':
    return "./audio/c4.mp3";

  case 'u':
    return "./audio/D.mp3";
  case 'i':
    return "./audio/Ds.mp3";
  case 'o':
    return "./audio/d1.mp3";
  case 'p':
    return "./audio/d2.mp3";
  case '[':
    return "./audio/d3.mp3";
  case ']':
    return "./audio/d4.mp3";

  case '\\':
    return "./audio/E.mp3";
  case 'a':
    return "./audio/E_1.mp3";
  case 's':
    return "./audio/e1.mp3";
  case 'd':
    return "./audio/e2.mp3";
  case 'f':
    return "./audio/e3.mp3";
  case 'g':
    return "./audio/e4.mp3";

  case 'h':
    return "./audio/F.mp3";
  case 'j':
    return "./audio/Fs.mp3";
  case 'k':
    return "./audio/f1.mp3";
  case 'l':
    return "./audio/f2.mp3";
  case ';':
    return "./audio/f3.mp3";
  case '\'':
    return "./audio/f4.mp3";

  case 'z':
    return "./audio/G.mp3";
  case 'x':
    return "./audio/Gs.mp3";
  case 'c':
    return "./audio/g1.mp3";
  case 'v':
    return "./audio/g2.mp3";
  case 'b':
    return "./audio/g3.mp3";
  case 'n':
    return "./audio/g4.mp3";

  case 'm':
    return "./audio/G_1.mp3";
  case ',':
    return "./audio/G_1f.mp3";
  case '.':
    return "./audio/G_1s.mp3";
  case '/':
    return "./audio/gg.mp3";

  default:
    return "invalid";
  }
}
