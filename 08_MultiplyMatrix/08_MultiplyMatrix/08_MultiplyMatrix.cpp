#include <iostream>
#include <cstdlib>    
#include <ctime> 
#include <iomanip>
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

void Mytiply2Matrix(int Matrix1[3][3], int Matrix2[3][3],int Matrix3[3][3], int Row = 3, int Cols = 3)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Cols; j++)
		{
			Matrix3[i][j] = Matrix1[i][j]*Matrix2[i][j];
		}
	}
}

void PrintMatrix(int Matrix[3][3], int Row = 3, int Column = 3)
{

	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Column; j++)
		{
			cout << setw(4) << Matrix[i][j] << "\t ";
		}
		cout << endl;
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int Matrix1[3][3], Matrix2[3][3], Matrix3[3][3];
	RandomMatrix(Matrix1);
	RandomMatrix(Matrix2);
	cout << "Matrix1 : \n" << endl;
	PrintMatrix(Matrix1);
	cout << "Matrix2 : \n" << endl;
	PrintMatrix(Matrix2);

	Mytiply2Matrix(Matrix1, Matrix2, Matrix3);
	cout << "Multiplied Matrix : \n" << endl;
	PrintMatrix(Matrix3);

	system("pause>0");

	return 0;
}
