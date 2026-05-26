#include <iostream>
#include <cstdlib>
#include <Windows.h>
using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));

	int choice;
	int rows, cols;
	int colors;
	const int MAX_COLORS = 9;
	while (true)
	{
		cout << "Розмір поля: " << endl;
		cout << "1/ Маленьке поле (5x5) " << endl;
		cout << "2/ Середнє поле (10x10) " << endl;
		cout << "3/ Велике поле (15x15) " << endl;
		cin >> choice;

		if (choice >= 1 && choice <= 3)
		{
			break;
		}
	}

	if (choice == 1)
	{
		rows = cols = 5;
	}

	else if (choice == 2)
	{
		rows = cols = 10;
	}
	else
	{
		rows = cols = 15;
	}

	while (true)
	{
		cout << "Введіть кількість кольорів від 1 до 9 " << endl;
		cin >> colors;
		if (colors >= 1 && colors <= MAX_COLORS)
		{
			break;
		}
	}

	int** field = new int* [rows];

	for (int i = 0; i < rows; i++)
	{
		field[i] = new int[cols];
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			field[i][j] = rand() % colors + 1;
		}
	}

	cout << "Поле: " << '\n';

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << field[i][j] << " ";
		}
		cout << endl;
	}

	for (int i = 0; i < rows; i++)
	{
		delete[] field[i];
	}

	delete[] field;

}

