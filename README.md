Two-Player Console Arcade Game 🎮
A menu-driven, two-player console arcade game built in C++ featuring multiple mini-games, a live scoreboard, and a colorful terminal interface.
Included Games
1-Number Guessing Game: Player 1 enters a secret number (1–100) and Player 2 tries to guess it with "Higher/Lower" hints and performance-based points.
2-Rock-Paper-Scissors: Classic best-of-3 match where players take turns secretly choosing their moves.
3-Even or Odd: Player 1 picks a number (1–1000) and Player 2 predicts whether it is even or odd.
4-Multiplication Quiz: Each player answers 5 unique multiplication questions to earn points.
Key Features
- Two-Player Scoreboard:Tracks cumulative scores across all games and announces the overall winner upon exit.
- Anti-Cheat Screen Clearing: Automatically clears/scrolls the console between turns so Player 2 cannot see Player 1's secret input.
- Input Validation: Handles non-numeric and out-of-range inputs smoothly without crashing.
- Colored Console UI: Uses ANSI escape codes for clear, readable game feedback.
How to Run
Compile and run 'main.cpp' using any standard C++ compiler (e.g., GCC/G++, MSVC, Clang):
