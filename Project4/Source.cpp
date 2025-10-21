#include<iostream>
#include "Header.h"
using namespace std;

void main()
{
	srand(unsigned(time(0)));
	DynamicArray<int> obj1;
	obj1.Output();

	//cout << obj1.GetIndex(2) << endl;

	cout << obj1 << endl;


	/*DynamicArray<char> obj2;
	obj2.Output();

	DynamicArray<double>obj3;
	obj3.Output();
	obj3.Input();
	obj3.Output();*/

}