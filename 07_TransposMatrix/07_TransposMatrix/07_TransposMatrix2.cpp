#include <iostream>
#include <cstdlib>    
#include <ctime> 
#include "MyLib.h"
//  C:\Users\PC\Desktop\Programming-advicing\Libraries
using namespace std;

void OrderedMatrix(int Matrix[3][3], int Row = 3, int Column = 3, short Num = 1)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Column; j++)
		{
			Matrix[i][j] = Mylib::RandomNumber(Num, Num);
			Num++;

		}
	}
}

void TransposMatrix(int Matrix[3][3],int TransposMati[3][3], int Row = 3, int Cols = 3)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Cols; j++)
		{
			TransposMati[i][j] = Matrix[j][i];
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

int main()
{
	srand((unsigned)time(NULL));
	int Matrix[3][3], TM[3][3];
	int Arr[3];
	OrderedMatrix(Matrix, 3, 3);
	cout << "Matrix : \n" << endl;
	PrintMatrix(Matrix, 3, 3);
	cout << endl;
	TransposMatrix(Matrix,TM);
	cout << "Transpos Matrix : \n" << endl;
	PrintMatrix(Matrix);

	system("pause>0");

	return 0;
}
