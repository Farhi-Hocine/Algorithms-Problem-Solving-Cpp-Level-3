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
	int Matrix[3][3];

	OrderedMatrix(Matrix);

	cout << "Matrix1 : \n" << endl;
	PrintMatrix(Matrix);
	cout << endl;

	cout << "the sum is : " << SumOfMatrix(Matrix);

	system("pause>0");

	return 0;
}
