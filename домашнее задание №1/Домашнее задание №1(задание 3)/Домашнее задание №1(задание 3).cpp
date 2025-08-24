// Домашнее задание №1(задание 3).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <windows.h>
#include <string>

struct Address_data
{
	std::string Сity;
	std::string Street;
	int House_number;
	int Apartment_number;
	double Index;

};
void Output_Address(Address_data *Person)
{
	std::cout << "Город:";
	std::cin >> Person->Сity;
	std::cout << "Улица:";
	std::cin >> Person->Street;;
	std::cout << "Номер дома:";
	std::cin >> Person->House_number;
	std::cout << "Номер квартиры:";
	std::cin >> Person->Apartment_number;
	std::cout << "Индекс:";
	std::cin >> Person->Index;
	std::cout << std::endl;
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Address_data Date_housing;
	Date_housing.Сity = { "Москва" };
	Date_housing.Street = { "Арбат" };
	Date_housing.House_number = 12;
	Date_housing.Apartment_number = 8;
	Date_housing.Index = 123456;
	std::cout << "Город:";
	std::cout << Date_housing.Сity;
	std::cout << std::endl;
	std::cout << "Улица:";
	std::cout << Date_housing.Street;
	std::cout << std::endl;
	std::cout << "Номер дома:";
	std::cout << Date_housing.House_number;
	std::cout << std::endl;
	std::cout << "Номер квартиры:";
	std::cout << Date_housing.Apartment_number;
	std::cout << std::endl;
	std::cout << "Индекс:";
	std::cout << Date_housing.Index;
	std::cout << std::endl;
	std::cout << std::endl;
	Output_Address(&Date_housing);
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
