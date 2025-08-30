// Домашнее задание 2(задание 2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <windows.h>
#include <string>


class Counter
{
private:
	int initial_value;
public:
	int new_value;
	void addition()
	{
		initial_value++;
	}
	void subtraction()
	{
		initial_value--;
	}
	int current_value() 
	{

		return initial_value;
	}
	void completion()
	{
		std::cout << "Goodbye!" << std::endl;
	}
	Counter(int new_value)
	{
			initial_value = new_value;
	}
	Counter()
	{
		initial_value =5;
	}
	
	
};

int main()
{
	Counter* count;
	std::string counter_command;
	std::string command_consent;
	std::cout << "Do you want to specify the initial value of the counter? Enter yes or no:";
	std::cin >> command_consent;
	if (command_consent == "yes")
	{
		int start_value;
		std::cout << "Enter the initial value of the counter: ";
		std::cin >> start_value;
		count=new Counter(start_value);
	}
	else
	{
		count = new Counter();
	}

	do
	{
		std::cout << "Enter the command ('+', '-', '=' или 'x'):";
		std::cin >> counter_command;
		if (counter_command == "+")
		{
			count->addition();
		}
		else if (counter_command == "-")
		{
			count->subtraction();
		}
		else if (counter_command == "=")
		{
			std::cout << count->current_value() << std::endl;
		}
		else if (counter_command == "x")
		{
			count->completion();
			break;
		}
	} while (counter_command != "x");
	return(0);
	system("pause");

}


