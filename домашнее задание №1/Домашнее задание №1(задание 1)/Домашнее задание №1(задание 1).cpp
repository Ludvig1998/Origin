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
		std::cout << "Введите номер месяца:"<<" ";
		std::cin >> num_moth;
        
			switch (num_moth) {
        case static_cast<int>(months::January):
            std::cout << "Январь" << std::endl;
            break;
        case static_cast<int>(months::February):
            std::cout << "Февраль" << std::endl;
            break;
        case static_cast<int>(months::March):
            std::cout << "Март" << std::endl;
            break;
        case static_cast<int>(months::April):
            std::cout << "Апрель" << std::endl;
            break;
        case static_cast<int>(months::May):
            std::cout << "Май" << std::endl;
            break;
        case static_cast<int>(months::June):
            std::cout << "Июнь" << std::endl;
            break;
        case static_cast<int>(months::July):
            std::cout << "Июль" << std::endl;
            break;
        case static_cast<int>(months::August):
            std::cout << "Август" << std::endl;
            break;
        case static_cast<int>(months::September):
            std::cout << "Сентябрь" << std::endl;
            break;
        case static_cast<int>(months::October):
            std::cout << "Октябрь" << std::endl;
            break;
        case static_cast<int>(months::November):
            std::cout << "Ноябрь" << std::endl;
            break;
        case static_cast<int>(months::December):
            std::cout << "Декабрь" << std::endl;
            break;
        case 0:
            break;
        default:
            std::cout << "Неправильный номер!" << std::endl;
            break;
        }
    } while (num_moth != 0);
    if(num_moth == 0)
        std::cout << "До свидания" << std::endl;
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
