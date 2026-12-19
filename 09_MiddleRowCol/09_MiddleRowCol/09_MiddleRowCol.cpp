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
void PrintMidRow(int Matrix[3][3], int Row = 3, int Column = 3)
{
		for (size_t j = 0; j < Column; j++)
		{
			cout << setw(4) << Matrix[1][j] << "\t ";
		}
}
void PrintMidCol(int Matrix[3][3], int Row = 3, int Column = 3)
{
	for (size_t j = 0; j < Column; j++)
	{
		cout << setw(4) << Matrix[j][1] << "\t ";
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
	int Matrix[3][3];

	RandomMatrix(Matrix);

	cout << "Matrix1 : \n" << endl;
	PrintMatrix(Matrix);
	cout << endl;

	PrintMidCol(Matrix);
	cout << endl;
	PrintMidRow(Matrix);

	system("pause>0");

	return 0;
}
