#include <iostream>
#include <cstdint>

int main()
{
    int64_t a, b;
    std::cout<<"Введите пример\n";
    char operation;
    std::cin >> a >> operation >> b;

    int64_t result = 0;
    if (operation == '+')
    {
        result = a + b;
    }
    else if (operation == '-')
    {
        result = a - b;
    }
    else if (operation == '*')
    {
        result = a * b;
    }
    else if (operation == '/')
    {
        result = a / b;
    }
    else if (operation == '%')
    {
        result = a % b;
    }

    std::cout << result << '\n';

    return 0;
}
