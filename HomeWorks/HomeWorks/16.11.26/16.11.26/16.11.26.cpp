#include <iostream>
#include <windows.h>
using namespace std;
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	//большее из 2 чисел
	int a, b;
	cout << "введите два числа: ";
	cin >> a >> b;

	if (a > b)
	{
		cout << "большее: " << a;
	}
	else
	{
		cout << "большее: " << b;
	}

	//число в диапазоне (0;100)
	int num;
	cout << endl << "введите число: ";
	cin >> num;

	if (num > 0 and num < 100)
	{
		cout << "число в диапазоне: " << num;
	}
	else
	{
		cout << "число не входит в диапазон";
	}
}