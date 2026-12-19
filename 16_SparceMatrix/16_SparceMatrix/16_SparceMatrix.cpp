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

void OrderedMatrix(int Matrix[3][3], int Row = 3, int Col = 3, short Num = 1)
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

int ElemMatrixFrequ(int Matrix[3][3], int Val,int Row = 3, int Col = 3)
{
	short Frequ = 0;
	for (size_t i = 0; i < Row; i++)
	{
		for (size_t j = 0; j < Col; j++)
		{
			if (Matrix[i][j] == Val)
				Frequ++;
		}
	}
	return Frequ;
}

bool isSparceMatrix(int Matrix[3][3], int Row = 3, int Col = 3)
{
	short MatrixSize = Row * Col;
	return ElemMatrixFrequ(Matrix, 0) > (MatrixSize / 2);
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
	cout << isSparceMatrix(Matrix);
	system("pause>0");

	return 0;
}
