#include <iostream>

int main() {
    int today;
    std::cout << "Input today's date: ";
    std::cin >> today;
    int future_dayinput;
    std::cout << "Input future date : ";
    std::cin >> future_dayinput;

    int future_day = future_dayinput + today;
    switch (today) {
        case 1:
            std::cout << "Today is Monday\n";
            break;
        case 2:
            std::cout << "Today is Tuesday\n";
            break;
        case 3:
            std::cout << "Today is Wednesday\n";
            break;
        case 4:
            std::cout << "Today is Thursday\n";
            break;
        case 5:
            std::cout << "Today is Friday\n";
            break;
        case 6:
            std::cout << "Today is Saturday\n";
            break;
        case 0:
            std::cout << "Today is Sunday\n";
            break;
    }
    switch (future_day) {
        case 1:
            std::cout << "Future day is Monday";
            break;
        case 2:
            std::cout << "Future day is Tuesday";
            break;
        case 3:
            std::cout << "Future day is Wednesday";
            break;
        case 4:
            std::cout << "Future day is Thursday";
            break;
        case 5:
            std::cout << "Future day is Friday";
            break;
        case 6:
            std::cout << "Future day is Saturday";
            break;
        case 0:
            std::cout << "Future day is Sunday";
            break;
    }


}