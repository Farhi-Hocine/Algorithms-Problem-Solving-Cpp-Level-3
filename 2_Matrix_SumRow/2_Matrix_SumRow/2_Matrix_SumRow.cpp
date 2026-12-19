#include <iostream>
#include <cstdlib>    
#include <ctime> 
#include "MyLib.h"
//C:\Users\PC\Desktop\Programming-advicing\Libraries
using namespace std;
void RandomMatrix(int Matrix[3][3], int Row=3, int Column=3)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Column; j++)
		{
			Matrix[i][j] = Mylib::RandomNumber(1, 100);
		}
	}
}

void PrintMatrix(int Matrix[3][3],int Row=3,int Column=3)
{
	cout << "the Matrix is : " << endl;
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Column; j++)
		{
			printf("%-6d", Matrix[i][j]);
		}
		cout << endl;
	}
}
 
int RowSum(int Matrix[3][3], int RowNumber, int Cols)
{
	short sum = 0;
	for (size_t i = 0; i < Cols; i++)
	{
		sum += Matrix[RowNumber][i];
	}
	return sum;
}

void PrintSumRow(int Matrix[3][3], int Row, int Column)
{

	for (size_t i = 0; i < Row; i++)
	{
	    printf("\nSum of Row %d Element is : %d ", i+1, RowSum( Matrix,i,Column));		
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int Matrix[3][3];
	RandomMatrix(Matrix, 3, 3);
	PrintMatrix(Matrix,3,3);
	PrintSumRow(Matrix, 3, 3);
	system("pause>0");

	return 0;
}
