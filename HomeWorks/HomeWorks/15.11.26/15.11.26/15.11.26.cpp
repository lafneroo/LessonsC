#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	//1 год в наносекундах
	long long year = 31536000;
	long long nano = year * 1000000000LL;
	cout << "1 год в наносекундах: " << nano;

	//гравитационная сила
	double G = 6.674e-11;
	double m1 = 5.97e24, m2 = 5.97e24;
	double r = 1.496e11;

	double F = G * m1 * m2 / (r * r);
	cout << endl << "гравитационная сила: " << F;
}