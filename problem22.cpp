#include <iostream>

using namespace std;

int main() {
    srand(time(0));
    int num = rand();
    int remainder = num % 2;

    int guess;
    cout << "Guess number: 0 for Even and 1 for Odd): ";
    cin >> guess;

    switch (remainder) {
        case 0:
            if (guess == 0)
                cout << "Correct! Number was Even.\n";
            else
                cout << "Incorrect! Number was Even.\n";
            break;

        case 1:
            if (guess == 1)
                cout << "Correct! Number was Odd.\n";
            else
                cout << "Incorrect! Number was Odd.\n";
            break;
    }
        }