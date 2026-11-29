#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	//сумма чисел до нуля
	int num, sum = 0;
	cout << "вводите числа (0 для выхода): ";
	cin >> num;
	while (num != 0)
	{
		sum += num;
		cin >> num;
	}
	cout << "сумма: " << sum;

	//пароль
	string pass = "qwerty", input;
	cout << endl << "введите пароль: ";
	cin >> input;
	while (input != pass)
	{
		cout << "не верный пароль, попробуйте снова: ";
		cin >> input;
	}
	cout << "доступ разрешен";
}