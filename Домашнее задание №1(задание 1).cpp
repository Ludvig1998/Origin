// Домашнее задание №1(задание 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <windows.h>

enum class months
{
	January=1,
	February,
	March,
	April,
	May,
	June,
	July,
	August,
	September,
	October,
	November,
	December
};

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int num_moth;
	do
	 {
		std::cout << "Enter month number:"<<" ";
		std::cin >> num_moth;
        
			switch (static_cast<months>(num_moth)) {
        case months::January:
            std::cout << "January" << std::endl;
            break;
        case months::February:
            std::cout << "February" << std::endl;
            break;
        case months::March:
            std::cout << "March" << std::endl;
            break;
        case months::April:
            std::cout << "April" << std::endl;
            break;
        case months::May:
            std::cout << "May" << std::endl;
            break;
        case months::June:
            std::cout << "June" << std::endl;
            break;
        case months::July:
            std::cout << "July" << std::endl;
            break;
        case months::August:
            std::cout << "August" << std::endl;
            break;
        case months::September:
            std::cout << "September" << std::endl;
            break;
        case months::October:
            std::cout << "October" << std::endl;
            break;
        case months::November:
            std::cout << "November" << std::endl;
            break;
        case months::December:
            std::cout << "December" << std::endl;
            break;
        default:
            std::cout << "Incorrect number!" << std::endl;
            break;
        }
    } while (num_moth != 0);
    if(num_moth == 0)
        std::cout << "Goodbye" << std::endl;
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
