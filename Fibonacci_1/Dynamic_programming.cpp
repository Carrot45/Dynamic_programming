  
#include <iostream>
#include <string>
#include <windows.h>

    long long fib(int n)
    {
        if (n == 0) return 0;
        if (n == 1) return 1;

        return fib(n - 1) + fib(n - 2);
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
        std::cout << "Числа Фибоначчи: ";
        for (int i = 0; i < n; i++) 
        {                
                std::cout << fib(i) << " ";
        }
        return EXIT_SUCCESS;
    }


