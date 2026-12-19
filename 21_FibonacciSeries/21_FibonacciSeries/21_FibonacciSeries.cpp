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

void FibonacciSerieUsingLoop(short Num)
{
	short Prev1 = 1, Prev2 = 0,Result=0;
	cout << "1   ";
	for (size_t i = 1; i < Num; i++)
	{
		Result = Prev1 + Prev2;
		cout << Result << "    ";
		Prev2 = Prev1;
		Prev1 = Result;
	}
}

void FibonacciSerieUsingRecursion(short Num,short Prev1,short Prev2)
{
	if (Num != 1)
	{
		cout << Prev1 + Prev2 << "     ";
		FibonacciSerieUsingRecursion(Num - 1, Prev2, Prev1 + Prev2);
	}
	
}


int main()
{
	srand((unsigned)time(NULL));
	
	FibonacciSerieUsingRecursion(10,0,1);

	system("pause>0");

	return 0;
}
