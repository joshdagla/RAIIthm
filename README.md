# RAIIthm

A lightweight keyboard-controlled sound player built using **C++20**, **FTXUI**, and **miniaudio** that attempts to imitate an actual musical keyboard.

RAIIthm is a play on the C++ design pattern RAII + the word rhythm.

Press assigned keys on your keyboard to play their corresponding audio files in real time.

## Project Structure

```text
.
├── audio/          # Audio files
├── include/        # Header files
├── src/            # Source files
└── CMakeLists.txt  # CMake configuration
```

## Usage

1. Build the project using CMake or download a binary.
2. Run the project inside a terminal.
3. Press the assigned keyboard keys to play sounds.
4. Press Escape to exit.

## Building From Source

Run the following commands to build this project from source:

```
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

Make sure to include the audio directory besides the compiled binary

## License

RAIIthm is listed under the GPL-3.0 license.
