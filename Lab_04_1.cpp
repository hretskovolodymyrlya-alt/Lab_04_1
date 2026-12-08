// Lab_04_1.cpp
// < Грецко Володимир Любомирович >
// Лабораторна робота № 4.1
// Цикли
// Варіант 5

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	double P; // добуток
	double a; // поточний множник
	int i;    // параметр циклу

	// спосіб 1: while
	P = 1;
	i = 1;
	while (i <= 15)
	{
		a = (sin(1. * i) * sin(1. * i) + cos(1. / i) * cos(1. / i)) / (1. * i * i);
		P = P * a;
		i++;
	}
	cout << "1) P = " << P << endl;

	// спосіб 2: do ... while
	P = 1;
	i = 1;
	do
	{
		a = (sin(1. * i) * sin(1. * i) + cos(1. / i) * cos(1. / i)) / (1. * i * i);
		P = P * a;
		i++;
	} while (i <= 15);
	cout << "2) P = " << P << endl;

	// спосіб 3: for з i++
	P = 1;
	for (i = 1; i <= 15; i++)
	{
		a = (sin(1. * i) * sin(1. * i) + cos(1. / i) * cos(1. / i)) / (1. * i * i);
		P = P * a;
	}
	cout << "3) P = " << P << endl;

	// спосіб 4: for з i--
	P = 1;
	for (i = 15; i >= 1; i--)
	{
		a = (sin(1. * i) * sin(1. * i) + cos(1. / i) * cos(1. / i)) / (1. * i * i);
		P = P * a;
	}
	cout << "4) P = " << P << endl;

	cin.get();
	return 0;
}
