#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << "=============================\n";
    cout << "      GUESS THE NUMBER\n";
    cout << "=============================\n";
    cout << "I picked a number from 1 to 100.\n";
    cout << "Try to guess it!\n\n";

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess < secretNumber) {
            cout << "Too low! Try again.\n\n";
        } else if (guess > secretNumber) {
            cout << "Too high! Try again.\n\n";
        } else {
            cout << "\nYou got it! The number was " << secretNumber << ".\n";
            cout << "You won in " << attempts << " attempts!\n";
        }
    } while (guess != secretNumber);

    cout << "\nThanks for playing!\n";
    return 0;
}
