#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function to get the computer's choice
string getComputerChoice() {
    int choice = rand() % 3; // 0 = Rock, 1 = Paper, 2 = Scissors
    switch (choice) {
        case 0: return "rock";
        case 1: return "paper";
        case 2: return "scissors";
    }
    return ""; // Should never reach here
}

// Function to determine the winner
string determineWinner(string user, string computer) {
    if (user == computer)
        return "It's a tie!";
    if ((user == "rock" && computer == "scissors") ||
        (user == "paper" && computer == "rock") ||
        (user == "scissors" && computer == "paper"))
        return "You win!";
    else
        return "Computer wins!";
}

int main() {
    string userChoice;
    srand(time(0)); // Seed for random number generation

    cout << "                                    Rock, Paper, Scissors Game\n";
    cout << "Enter your choice (rock, paper, or scissors): ";
    cin >> userChoice;

    // Convert input to lowercase if needed
    for (auto &c : userChoice) c = tolower(c);

    // Validate input
    if (userChoice != "rock" && userChoice != "paper" && userChoice != "scissors") {
        cout << "Invalid input. Please enter rock, paper, or scissors.\n";
        return 1;
    }

    string computerChoice = getComputerChoice();
    cout << "Computer chose: " << computerChoice << endl;
    cout << determineWinner(userChoice, computerChoice) << endl;

    return 0;
}
