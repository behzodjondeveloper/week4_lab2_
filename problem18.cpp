#include <iostream>
using namespace std;
int main() {
    char lang;
    cout << "Please enter your language: u-Uzbek, r-RussiN, g-German, e- English: " << endl;
    cin >> lang;
    switch (lang) {
        case 'u':
            cout << "Assalomu alaykum" << endl;
            break;
        case 'r':
            cout << "Privet" << endl;
            break;
        case 'g':
            cout <<"Halo" << endl;
            break;
        case 'e':
            cout << "Hello" << endl;
            break;
        default:
            cout << "I do not know that language" << endl;
    }
}