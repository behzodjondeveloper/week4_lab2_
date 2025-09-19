#include <iostream>
using namespace std;
int main() {
    int n;
    std::cout << "Enter your number: ";
    std::cin >> n;

    int category = (n < 0) ? -1 : (n > 0) ? 1 : 0;

    switch (category) {
        case -1:
            cout << "Negative" << endl;
            break;
        case 1:
            cout << "Positive" << endl;
            break;
        case 0:
            cout << "It is zero" << endl;
            break;
        default:
            cout << "Unknown case" << endl;
            break;
    }

    return 0;
}