#include <iostream>
#include <cstdlib>    
#include <ctime> 
#include <iomanip>
#include "MyLib.h"
//  C:\Users\PC\Desktop\Programming-advicing\Libraries
using namespace std;

void OrderedMatrix(int Matrix[3][3], int Row = 3, int Col = 3, short Num = 1)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			Matrix[i][j] = Mylib::RandomNumber(Num, Num);
			Num++;

		}
	}
}

int SumOfMatrix(int Matrix[3][3], int Row = 3, int Col = 3)
{
	short sum = 0;
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			sum += Matrix[i][j];
		}
		cout << endl;
	}
	return sum;
}

bool isTwoMatrixEqual(int Matrix1[3][3], int Matrix2[3][3])
{
	return (SumOfMatrix(Matrix1) == SumOfMatrix(Matrix2));
}

void PrintMatrix(int Matrix[3][3], int Row = 3, int Col = 3)
{

	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			cout << setw(4) << Matrix[i][j] << "\t ";
		}
		cout << endl;
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int Matrix1[3][3], Matrix2[3][3];

	OrderedMatrix(Matrix1,3);

	cout << "Matrix1 : \n" << endl;
	PrintMatrix(Matrix1);
	cout << endl;

	OrderedMatrix(Matrix2);

	cout << "Matrix2 : \n" << endl;
	PrintMatrix(Matrix2);
	cout << endl;
	cout << isTwoMatrixEqual(Matrix1, Matrix2);
	system("pause>0");

	return 0;
}
