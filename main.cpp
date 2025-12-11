#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // seed random numbers

    int playerChoice, computerChoice;

    cout << "ROCK PAPER SCISSORS GAME\n";
    cout << "-------------------------\n";
    cout << "1 = Rock\n";
    cout << "2 = Paper\n";
    cout << "3 = Scissors\n";
    cout << "Enter your choice: ";
    cin >> playerChoice;

    // Validate input
    if (playerChoice < 1 || playerChoice > 3) {
        cout << "Invalid choice. Please enter 1, 2, or 3.\n";
        return 0;
    }

    computerChoice = rand() % 3 + 1; // random number 1–3

    // Show choices
    cout << "\nYou chose: ";
    if (playerChoice == 1) cout << "Rock";
    else if (playerChoice == 2) cout << "Paper";
    else cout << "Scissors";

    cout << "\nComputer chose: ";
    if (computerChoice == 1) cout << "Rock";
    else if (computerChoice == 2) cout << "Paper";
    else cout << "Scissors";
    cout << "\n\n";

    // Determine the winner
    if (playerChoice == computerChoice) {
        cout << "It's a tie!\n";
    }
    else if ((playerChoice == 1 && computerChoice == 3) ||
             (playerChoice == 2 && computerChoice == 1) ||
             (playerChoice == 3 && computerChoice == 2)) {
        cout << "You win!\n";
    }
    else {
        cout << "Computer wins!\n";
    }

    return 0;
}
