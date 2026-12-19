#include <iostream>
#include <cstdlib>    
#include <ctime> 
#include "MyLib.h"
//  C:\Users\PC\Desktop\Programming-advicing\Libraries
using namespace std;

void RandomMatrix(int Matrix[3][3], int Row = 3, int Column = 3)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Column; j++)
		{
			Matrix[i][j] = Mylib::RandomNumber(1, 100);
		}
	}
}

void PrintMatrix(int Matrix[3][3], int Row = 3, int Column = 3)
{

	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Column; j++)
		{
			printf("%-6d", Matrix[i][j]);
		}
		cout << endl;
	}
}

int ColSum(int Matrix[3][3], int ColNumber, int Row)
{
	short sum = 0;
	for (size_t i = 0; i < Row; i++)
	{
		sum += Matrix[i][ColNumber];
	}
	return sum;
}

void SaveColsSumInArr(int Matrix[3][3], int Rows, int Cols, int Arr[3])
{

	for (size_t i = 0; i < Cols; i++)
	{
		Arr[i] = ColSum(Matrix, i, Rows);
	}
}

void PrintArray(int Arr[3], int length)
{
	for (size_t i = 0; i < length; i++)
	{
		cout << "\nSum of Col " << i + 1 << " is : " << Arr[i];
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int Matrix[3][3];
	int Arr[3];
	RandomMatrix(Matrix, 3, 3);
	PrintMatrix(Matrix, 3, 3);
	SaveColsSumInArr(Matrix, 3, 3, Arr);
	PrintArray(Arr, 3);
	system("pause>0");

	return 0;
}
