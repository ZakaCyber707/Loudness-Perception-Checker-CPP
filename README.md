# Noise Loudness Perception Checker

"A C++ program that takes a noise level (in decibels) and tells you how a human would perceive that sound (e.g., Quiet, Annoying, or Uncomfortable)."

## Perception Levels
The program categorizes noise based on the following standard scale:
* **0 - 50 dB:** Quiet
* **51 - 70 dB:** Intrusive
* **71 - 90 dB:** Annoying
* **91 - 110 dB:** Very Annoying
* **Above 110 dB:** Uncomfortable

## How to Run

### Using an IDE (Visual Studio / Dev-C++)
1. Open your IDE (e.g., **Visual Studio** or **Dev-C++**).
2. Create a new C++ Project.
3. Copy the code from `LoudnessChecker.cpp` into your project's main file.
4. Press **F11** (Dev-C++) or **F5** (Visual Studio) to Compile and Run.

### Using Command Line (GCC)
1. Open your terminal or command prompt.
2. Compile using: `g++ LoudnessChecker.cpp -o LoudnessChecker`
3. Run the executable: `./LoudnessChecker`
