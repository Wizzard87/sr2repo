#include <iostream>
#include <cstdlib>
#include <Windows.h>
using namespace std;

int main()
{
//Мухін Денис КНТ-115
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
	//Михайло Зінов'єв КНТ-115

	int N;
	cout << "Введіть N (мінімальна кількість сусідів): ";
	cin >> N;

	int** newField = new int* [rows];
	for (int i = 0; i < rows; i++)
	{
		newField[i] = new int[cols];
		for (int j = 0; j < cols; j++)
		{
			newField[i][j] = field[i][j];
		}
	}
	int dx[] = { -1, -1, -1, 0, 0, 1, 1, 1 };
	int dy[] = { -1, 0, 1, -1, 1, -1, 0, 1 };

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			int currentColor = field[i][j];
			int targetColor = currentColor + 1;

			int count = 0;

			for (int k = 0; k < 8; k++)
			{
				int ni = i + dx[k];
				int nj = j + dy[k];

				if (ni >= 0 && ni < rows && nj >= 0 && nj < cols)
				{
					if (field[ni][nj] == targetColor)
					{
						count++;
					}
				}
			}

			if (count >= N)
			{
				newField[i][j] = targetColor;
			}
		}
	}
	cout << "Нове поле: " << endl;

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << newField[i][j] << " ";
		}
		cout << endl;
	}
	for (int i = 0; i < rows; i++)
	{
		delete[] field[i];
		delete[] newField[i];
	}

	delete[] field;
	delete[] newField;
}

