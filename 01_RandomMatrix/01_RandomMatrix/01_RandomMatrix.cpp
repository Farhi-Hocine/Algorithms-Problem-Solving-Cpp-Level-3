#include <iostream>
#include <cstdlib>    
#include <ctime> 
#include "MyLib.h"

using namespace std;
void RandomMatrix(int Matrix[3][3],int Row,int Column)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Column; j++)
		{
			Matrix[i][j] = Mylib::RandomNumber(1, 100);
		}
	}
}

void PrintMatrix(int Matrix[3][3])
{
	cout << "the Matrix is : " << endl;
	for (size_t i = 0; i < 3; i++)
	{
		for (size_t j = 0; j < 3; j++)
		{
			printf("%-6d", Matrix[i][j]);
		}
		cout << endl;
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int Matrix[3][3];
	RandomMatrix(Matrix,3,3);
	PrintMatrix(Matrix);
	return 0;
}
