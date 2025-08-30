// Домашнее задание №2(задание 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include<windows.h>

class Calculator
{
public:

    double num1;
    double num2;

    double add()
    {
        double sum = num1 + num2;
        return sum;
    }
    double multiply()
    {
        double multiply = num1 * num2;
        return multiply;
    }
    double subtract_1_2()
    {
        double subtraction = num2 - num1;
        return subtraction;
    }
    double subtract_2_1()
    {
        double subtraction = num1 - num2;
        return subtraction;
    }
    double divide_1_2()
    {
        double divide = num1/num2;
        return divide;
    }
    double divide_2_1()
    {
        double divide = num2/num1;
        return divide;
    }
    bool set_num1(double num1)
    {
        if (num1 != 0)
        {
            this->num1 = num1;
            return true;
        }

        else
            std::cout << "Invalid input!" << std::endl;
        return false;
    }
    bool set_num2(double num2)
    {
        if (num2 != 0)
        {
            this->num2 = num2;
            return true;
        }

        else
            std::cout << "Invalid input!" << std::endl;

        return false;
    }
};


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Calculator Test;
    do {
        
        do {
            std::cout << "Enter num1:";
            std::cin >> Test.num1;
            if (Test.num1 != 0)
            {
                break;
            }
            else 
                std::cout << "Invalid input!" << std::endl;
                
        } while (Test.num1 == 0);
        std::cout << std::endl;
        do {
            std::cout << "Enter num2:";
            std::cin >> Test.num2;
            if (Test.num2 != 0)
            {
                break;
            }
            else
                std::cout << "Invalid input!" << std::endl;

        } while (Test.num2 == 0);
        std::cout << std::endl;
        std::cout << "num1 + num2 = " << Test.add() << std::endl;
        std::cout << "num1 * num2 = " << Test.multiply() << std::endl;
        std::cout << "num2 - num1 = " << Test.subtract_1_2() << std::endl;
        std::cout << "num1 - num2 = " << Test.subtract_2_1() << std::endl;
        std::cout << "num1 / num2 = " << Test.divide_1_2() << std::endl;
        std::cout << "num2 / num1 = " << Test.divide_2_1() << std::endl;
        std::cout << std::endl;
        std::cout << "num1: " << static_cast<bool>(Test.set_num1(Test.num1)) << std::endl;
        std::cout << std::endl;
        std::cout << "num2: " << static_cast<bool>(Test.set_num2(Test.num2))<< std::endl;
        std::cout << std::endl;
    } while (true);
    
    system("pause");
    return 0;
}

