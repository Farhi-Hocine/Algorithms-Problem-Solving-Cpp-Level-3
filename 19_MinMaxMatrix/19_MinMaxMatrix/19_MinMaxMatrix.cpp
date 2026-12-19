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

int MinNumberInMatrix(int Matrix[3][3], int Row = 3, int Col = 3)
{
	short Min = Matrix[0][0];
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			if (Min > Matrix[i][j])
				Min = Matrix[i][j];
		}
	}
	return Min;
}

int MaxNumberInMatrix(int Matrix[3][3], int Row = 3, int Col = 3)
{
	short Max = Matrix[0][0];
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			if (Max < Matrix[i][j])
				Max = Matrix[i][j];
		}
	}
	return Max;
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
	int Matrix[3][3] = { {9,0,0},{0,9,0},{0,0,9} };

	cout << "Matrix : \n" << endl;
	PrintMatrix(Matrix);
	cout << endl;

	cout << endl;
	cout << MinNumberInMatrix(Matrix);
	cout << endl;
	cout << MaxNumberInMatrix(Matrix);
	system("pause>0");

	return 0;
}
