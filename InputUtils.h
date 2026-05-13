#ifndef INPUTUTILS_H
#define INPUTUTILS_H

#include <iostream>
#include <limits>

inline double readPositive(const char* prompt)
{
    double value;
    while (true)
    {
        std::cout << prompt;
        if (std::cin >> value && value > 0.0)
        {
            return value;
        }

        std::cout << "Invalid input. Please enter a positive number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

#endif
