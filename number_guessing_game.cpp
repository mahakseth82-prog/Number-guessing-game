#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    srand(time(0));
    string command;

    cout << "Type 'start' to play or 'exit' to quit.\n";

    while (true) {
        cout << "> ";   
        cin >> command;

        if (command == "exit") {
            cout << "Goodbye!\n";
            break;
        } 
        else if (command == "start") {
            int number = rand() % 100 + 1;
            int guess, attempts = 0;

            cout << "Guess a number between 1 and 100 (-1 to quit):\n";

            while (true) {
                cin >> guess;

                if (guess == -1) {
                    cout << "Round ended.\n";
                    break;
                }

                attempts++;

                if (guess < number) {
                    cout << "Too low.\n";
                } 
                else if (guess > number) {
                    cout << "Too high.\n";
                } 
                else {
                    cout << "Correct! You got it in " << attempts << " tries.\n";
                    break;
                }
            }
        } 
        else {
            cout << "Invalid command. Type 'start' or 'exit'.\n";
        }
    }

    return 0;
}
