#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

int main() {
    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    const int MIN = 1;
    const int MAX = 100;

    // Generate a random number between 1 and 100
    int secretNumber = (rand() % MAX) + MIN;

    int guess      = 0;
    int attempts   = 0;
    bool hasWon    = false;

    cout << "========================================" << endl;
    cout << "       WELCOME TO THE GUESSING GAME     " << endl;
    cout << "========================================" << endl;
    cout << "I have picked a number between " << MIN << " and " << MAX << "." << endl;
    cout << "Can you guess what it is?" << endl;
    cout << "----------------------------------------" << endl;

    while (!hasWon) {
        cout << "\nEnter your guess: ";

        // Input validation
        if (!(cin >> guess)) {
            cout << "  [!] Invalid input. Please enter a whole number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        attempts++;

        if (guess < MIN || guess > MAX) {
            cout << "  [!] Please guess a number between "
                 << MIN << " and " << MAX << "." << endl;
            attempts--; // Don't count out-of-range guesses
        } else if (guess < secretNumber) {
            cout << "  Too LOW!  Try a higher number." << endl;
        } else if (guess > secretNumber) {
            cout << "  Too HIGH! Try a lower number." << endl;
        } else {
            hasWon = true;
            cout << "\n========================================" << endl;
            cout << "  CORRECT! The number was " << secretNumber << "!" << endl;
            cout << "  You guessed it in " << attempts
                 << (attempts == 1 ? " attempt." : " attempts.") << endl;

            // Performance rating
            if      (attempts <= 5)  cout << "  Rating: EXCELLENT! Are you psychic?" << endl;
            else if (attempts <= 8)  cout << "  Rating: GREAT JOB!" << endl;
            else if (attempts <= 12) cout << "  Rating: GOOD WORK!" << endl;
            else                     cout << "  Rating: KEEP PRACTICING!" << endl;

            cout << "========================================" << endl;
        }
    }

    return 0;
}