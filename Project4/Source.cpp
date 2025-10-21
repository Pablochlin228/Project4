#include<iostream>
#include "Header.h"
using namespace std;

void main()
{
	srand(unsigned(time(0)));
	DynamicArray<int> obj1;
	obj1.Output();
	cout << obj1.GetIndex(2) << endl;
	cout << obj1 << endl;
	DynamicArray<char> obj2;
	obj2.Output();
	cout << obj2 << endl;
	obj1++;
	cout << obj1 << endl;
	obj2--;
	cout << obj2 << endl;
	obj1.SetIndex(10, 100);
	cout << obj1 << endl;

}