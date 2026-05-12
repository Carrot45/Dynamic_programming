
#include <iostream>
#include <string>
#include <vector>
#include <optional>
#include <windows.h>

std::vector<std::optional<long long>> box;

long long fib(int n)
{   
    if (box[n].has_value())
    {
        return box[n].value();
    }
    if (n == 0) return 0;
    if (n == 1) return 1;

    box[n] = fib(n - 1) + fib(n - 2);
    return box[n].value();
}

int main(int argc, char* argv[])
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n{};
    std::cout << "Введите число: ";
    std::cin >> n;

    while (n < 1)
    {
        std::cout << "Число должно быть больше нуля ";
        std::cin >> n;
    }
    
    box.resize(n + 1);

    std::cout << "Числа Фибоначчи: ";
    for (int i = 0; i < n; i++)
    {
        std::cout << fib(i) << " ";
    }
    return EXIT_SUCCESS;
}


