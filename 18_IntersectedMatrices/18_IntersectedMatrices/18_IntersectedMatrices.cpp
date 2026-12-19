#include <iostream>
#include <cstdlib>    
#include <ctime> 
#include <iomanip>
//  C:\Users\PC\Desktop\Programming-advicing\Libraries
using namespace std;
int RandomNumber(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}

void OrderedMatrix(int Matrix[3][3], short Num = 1, int Row = 3, int Col = 3)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			Matrix[i][j] = RandomNumber(Num, Num);
			Num++;

		}
	}
}

bool isNumInMatrix(int Matrix[3][3], int Num, int Row = 3, int Col = 3)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			if (Matrix[i][j] == Num)
				return true;
		}
	}
	return false;
}

void IntersectedMatrices(int Matrix1[3][3],int Matrix2[3][3], int Row = 3, int Col = 3)
{
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			if (isNumInMatrix(Matrix2, Matrix1[i][j]))
				cout << "\t" << Matrix1[i][j];
		}
	}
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
	int Matrix1[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	int Matrix2[3][3] = { {9,1,0},{0,9,3},{0,0,9} };

	cout << "Matrix1 : \n" << endl;
	PrintMatrix(Matrix1);
	cout << endl;

	cout << "Matrix2 : \n" << endl;
	PrintMatrix(Matrix2);
	cout << endl;
	IntersectedMatrices(Matrix1, Matrix2);

	system("pause>0");

	return 0;
}
