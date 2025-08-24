// Домашнее задание №2(задание 2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <windows.h>
#include <string>

struct Bank_details
{
	int check;
	std::string Name;
	double balance;
};
double New_balance(Bank_details& B1, double new_balance)
{

	B1.balance = new_balance;
	return B1.balance;

}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Bank_details Person;
	double Updated_balance;
	std::cout << "Введите номер счёта:";
	std::cin >> Person.check;
	std::cout << std::endl;
	std::cout << "Введите имя владельца:";
	std::cin >> Person.Name;
	std::cout << std::endl;
	std::cout << "Введите баланс:";
	std::cin >> Person.balance;
	std::cout << std::endl;
	std::cout << "Введите новый баланс:";
	std::cin >> Updated_balance;
	New_balance(Person, Updated_balance);
	std::cout << std::endl;
	std::cout << "Ваш счет:" << Person.Name << "," << Person.check << "," << Person.balance;
	std::cout << std::endl;
	system("pause");
	return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
