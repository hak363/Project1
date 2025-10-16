#include <iostream>
#include <windows.h>

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double distance, time;

    std::cout << "¬ведите рассто€ние (км): ";
    std::cin >> distance;

    std::cout << "¬ведите врем€ (часы): ";
    std::cin >> time;

    double speed = distance / time;

    std::cout << "—корость: " << speed << " км/ч\n";

    return 0;
}
