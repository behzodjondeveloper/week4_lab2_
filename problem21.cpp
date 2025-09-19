#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number from 1 to 12): ";
    cin >> month;

    switch(month) {
        case 1:
            cout << "In January there is:\n";
            cout << "- New Year, 1 January\n";
            break;
        case 2:
            cout << "In February there are no holidays.\n";
            break;
        case 3:
            cout << "In March there is:\n";
            cout << "- International Women's Day, 8 March\n";

            break;
        case 4:
            cout << "In April there is no holidays.\n";
            break;
        case 5:
            cout << "In May there is:\n";
            cout << "- Day of Remembrance and Honour, 9 May\n";
            break;
        case 6:
            cout << "In June there is  no holidays.\n";
            break;
        case 7:
            cout << "In July there is no holidays.\n";
            break;
        case 8:
            cout << "In August there is no holidays.\n";
            break;
        case 9:
            cout << "In September there is:\n";
            cout << "- Independence Day, 1 September\n";
            break;
        case 10:
            cout << "In October there is:\n";
            cout << "- Teachers' Day, 1 October\n";
            break;
        case 11:
            cout << "In November there is no holidays.\n";
            break;
        case 12:
            cout << "In December there is:\n";
            cout << "- Constitution Day, 8 December\n";
            break;
        default:
            cout << "Wrong month number!";
    }




}