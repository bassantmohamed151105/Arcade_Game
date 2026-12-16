#include <iostream>
#include <string>
using namespace std;
string green = "\033[32m";
string yellow = "\033[33m";
string red = "\033[31m";
string cyan = "\033[36m";
string reset = "\033[0m";
int nextQuestion = 0;
// input check
int readInt(int lo, int hi) {
    int x;
    cin >> x;
    while (cin.fail() || x < lo || x > hi) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << red << "Invalid! Enter a number from " << lo << " to " << hi << ": " << reset;
        cin >> x;
    }
    return x;
}
// hide screen
void hideScreen() {
    for (int i = 0; i < 50; i++)
        cout << "\n";
}
// move name
string moveName(int m) {
    if (m == 1) return "Rock";
    if (m == 2) return "Paper";
    return "Scissors";
}
// guess no. game
void guessingGame(int score[]) {
    cout << cyan << "\n--- Number Guessing Game ---\n" << reset;
    cout << "Player 1, enter the secret number (1-100): ";
    int secret = readInt(1, 100);
    hideScreen();
    int guess, tries = 0;
    do {
        cout << "Player 2, enter your guess: ";
        guess = readInt(1, 100);
        tries++;
        if (guess < secret)
            cout << yellow << "Higher!\n" << reset;
        else if (guess > secret)
            cout << yellow << "Lower!\n" << reset;
    } while (guess != secret);
    cout << green << "Correct! You needed " << tries << " guesses.\n" << reset;
    if (tries < 5) {
        cout << green << "Excellent! +15 points\n" << reset;
        score[1] += 15;
    }
    else if (tries <= 8) {
        cout << green << "Good job! +10 points\n" << reset;
        score[1] += 10;
    }
    else {
        cout << yellow << "Try to do better next time. +5 points\n" << reset;
        score[1] += 5;
    }
}
// rock paper scissors game
void rockPaperScissors(int score[]) {
    cout << cyan << "\n--- Rock-Paper-Scissors (First to 3 Wins) ---\n" << reset;
    cout << "1 = Rock, 2 = Paper, 3 = Scissors\n";
    int w1 = 0, w2 = 0, round = 1;
    while (w1 < 3 && w2 < 3) {
        cout << "\nRound " << round << "\n";
        cout << "Player 1 choice: ";
        int p1 = readInt(1, 3);
        hideScreen();
        cout << "Player 2 choice: ";
        int p2 = readInt(1, 3);
        cout << "Player 1: " << moveName(p1) << " | Player 2: " << moveName(p2) << "\n";

        if (p1 == p2) {
            cout << yellow << "Draw! Replay the round.\n" << reset;
        }
        else if ((p1 == 1 && p2 == 3) || (p1 == 2 && p2 == 1) || (p1 == 3 && p2 == 2)) {
            cout << green << "Player 1 wins the round!\n" << reset;
            w1++;
            round++;
        }
        else {
            cout << green << "Player 2 wins the round!\n" << reset;
            w2++;
            round++;
        }
    }
    if (w1 > w2) {
        cout << green << "\nPlayer 1 wins the game " << w1 << "-" << w2 << "! +15 points\n" << reset;
        score[0] += 15;
    }
    else {
        cout << green << "\nPlayer 2 wins the game " << w2 << "-" << w1 << "! +15 points\n" << reset;
        score[1] += 15;
    }
}
// even or odd game
void evenOdd(int score[]) {
    cout << cyan << "\n--- Even or Odd ---\n" << reset;
    cout << "Player 1, enter a number (1-1000): ";
    int n = readInt(1, 1000);
    hideScreen();
    cout << "Player 2, is it even or odd? (1 = Even, 2 = Odd): ";
    int guess = readInt(1, 2);
    int answer;
    if (n % 2 == 0)
        answer = 1;
    else
        answer = 2;
    cout << "The number was " << n << "\n";
    if (guess == answer) {
        cout << green << "Player 2 guessed right! +10 points\n" << reset;
        score[1] += 10;
    }
    else {
        cout << red << "Player 2 guessed wrong. Player 1 gets +10 points!\n" << reset;
        score[0] += 10;
    }
}
// ask 5 questions
int askQuestions(int playerNum, int a[], int b[], int start) {
    int correct = 0;
    cout << "\nPlayer " << playerNum << ", your turn!\n";
    for (int i = start; i < start + 5; i++) {
        cout << "Question " << i - start + 1 << ": " << a[i] << " x " << b[i] << " = ";
        int answer = readInt(0, 1000);
        if (answer == a[i] * b[i]) {
            cout << green << "Correct!\n" << reset;
            correct++;
        }
        else {
            cout << red << "Wrong!\n" << reset;
        }
    }
    return correct;
}
// multiplication quiz game
void multiplicationQuiz(int score[]) {
    int a[40] = { 3,  7,  5,  9,  4,  8,  6,  2,  9,  7,  12, 11,  6,  8,  5,  7,  9,  4,  3,  6,  8, 13,  7,  5,  9, 12,  4,  6, 11,  3,  14,  8,  7, 15,  6,  9,  5, 12, 13,  4 };
    int b[40] = { 6,  2,  8,  3,  7,  4,  9,  5,  6,  8,  3,  4,  7,  9,  6,  5,  2, 12, 11, 13,  12,  4,  3,  9, 14,  5,  6,  8,  6, 15, 3,  3, 11,  4, 12,  7, 13,  7,  3, 14 };
    if (nextQuestion + 10 > 40)
        nextQuestion = 0;
    cout << cyan << "\n--- Multiplication Quiz ---\n" << reset;
    cout << "Each player answers 5 different questions.\n";
    int c1 = askQuestions(1, a, b, nextQuestion);
    hideScreen();
    int c2 = askQuestions(2, a, b, nextQuestion + 5);
    nextQuestion += 10;
    cout << "\nPlayer 1 correct answers: " << c1 << "/5 (+" << c1 * 3 << " points)\n";
    cout << "Player 2 correct answers: " << c2 << "/5 (+" << c2 * 3 << " points)\n";
    score[0] += c1 * 3;
    score[1] += c2 * 3;
}
// scoreboard
void showScoreboard(int score[]) {
    cout << cyan << "\n===== SCOREBOARD =====\n" << reset;
    cout << "Player 1: " << score[0] << "\n";
    cout << "Player 2: " << score[1] << "\n";
    cout << cyan << "======================\n" << reset;
}
// final winner
void announceWinner(int score[]) {
    showScoreboard(score);
    if (score[0] > score[1])
        cout << green << "Overall winner: Player 1!\n" << reset;
    else if (score[1] > score[0])
        cout << green << "Overall winner: Player 2!\n" << reset;
    else
        cout << yellow << "It's a draw!\n" << reset;
}
// main
int main() {
    int score[2] = { 0, 0 };
    int choice;
    do {
        cout << cyan << "\n===== Our Arcade Game =====\n" << reset;
        cout << "1. Number Guessing Game\n";
        cout << "2. Rock-Paper-Scissors\n";
        cout << "3. Even or Odd\n";
        cout << "4. Multiplication Quiz\n";
        cout << "5. Show Scoreboard\n";
        cout << "6. Exit\n";
        cout << "Your choice: ";
        choice = readInt(1, 6);
        switch (choice) {
        case 1: guessingGame(score); break;
        case 2: rockPaperScissors(score); break;
        case 3: evenOdd(score); break;
        case 4: multiplicationQuiz(score); break;
        case 5: showScoreboard(score); break;
        case 6: cout << "\nThanks for playing!\n"; break;
        }
    } while (choice != 6);
    announceWinner(score);
    return 0;
}