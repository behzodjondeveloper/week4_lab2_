#include <iostream>
using namespace std;
int main() {
    char light;
    std::cout << "Enter a character: ";
    std::cin >> light;
   switch (light) {
       case 'g':
           cout << "Go!"<<endl;
           break;
       case 'y':
           cout << "Get ready!"<<endl;
           break;
       case 'r':
           cout << "Stop"<<endl;
   }



}
