#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

// Function to generate a random number between 1 and 50

int randomnumber() {
    srand(time(0));                   // Seed the random number with current time so that each time it run, it will give different random numbers
    int num = rand() % 50 + 1;        // Generate number between 1 and 50
    return num;
}

// Function to handle the game logic

int play(int x) {
    int a;                             // Variable to store user's guess
    int count = 0;                     // Counter for number of attempts

    do {
        count++;                       // Increment attempt count
        cout << "\n\nGuess the number (1-50): ";
        cin >> a;

        if (a > 50) {                  // If guess is out of range
            cout << "Please enter number between 1-50";
            break;                     // Exit current round
        }

        if (a == x) {                  // If guess is correct
            cout << "Yes you guessed it right";
            cout << "\n**********You guessed it in " << count << " attempt(s).**********\n";
            break;                     // Exit loop/game
        }

        // Hints 
        if (a > x) {
            cout << "Too high!, ";
        }

        if (a < x) {
            cout << "Too low!, ";
        }

       
        if (x == 1 || x == 4 || x == 9 || x == 16 || x == 25 || x == 36 || x == 49) {
            cout << " It's a perfect square,";
        }

        if (x % 2 == 1) {
            cout << " It's an odd number,";
        }

        if (x % 2 == 0) {
            cout << " It's an even number,";
        }

        if (x == 1 || x == 9 || x == 25 || x == 49 || x == 81) {
            cout << " It's odd and a square both";
        }

    } while (a != x);                  // Keep looping until the guess is correct
}

// Main function: Entry point of the program

int main() {
    int n, m;

    cout << "---------------Welcome to Guess the Number Game---------------\n";
    cout << " 1. Play\n 2. Exit\n Enter a choice:  ";
    cin >> n;

    // User choice to play or not
    if (n == 1) {
        int x = randomnumber();       // Generate random number and store in x
        play(x);                      // Call play function to start the game
    } else {
        cout << "----------Thank You----------";
        exit(0);                      // Exit the program
    }

    // Ask the user if they want to play again
    cout << "\nDo you want to play again ?\n";
    cout << "Enter a choice  (1 for YES and 0 for NO): ";
    cin >> m;

    if (m == 1) {
        // Loop to allow replaying the game
        while (m != 0) {
            system("cls");            // Clear the screen (Windows only)
            int x = randomnumber();   // Generate new number for the new round
            play(x);                  // Start new game round

            // Ask again after each round
            cout << "\nDo you want to play again ?\n";
            cout << "Enter a choice  (1 for YES and 0 for NO): ";
            cin >> m;
        }
    } else {
        // Exit message if user doesn’t want to play again
        cout << "---------Thank You---------";
        exit(0);
    }

    // Final thank you message (in case it's reached)
    cout << "---------Thank You---------";

    exit(0);
    return 0;
}
