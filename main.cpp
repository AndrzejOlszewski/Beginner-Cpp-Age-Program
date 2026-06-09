#include <iostream>

int main()
{
    int age;
    std::cin >> age;

    if (age < 18)
    {
        std::cout << "You're under 18";
    }
    else if (age == 18)
    {
        std::cout << "You're exactly 18";
    }
    else
    {
        std::cout << "You're over 18";
    }
    return 0;

}