#include<iostream>
#include<time.h>
using namespace std;

template<class T >
class DynamicArray
{
	T* mas = nullptr;
	int size;
public:
	DynamicArray();
	DynamicArray(int s);
	void Output();
	~DynamicArray();
	T operator[](int index);

	int GetSize()const
	{
		return size;
	}
	T* GetPtr()const
	{
		return mas;
	}
	void SetSize(int s) // оптимизировать!!!
	{
		size = s;
	}
	void Input();
	T GetIndex(int index);
	DynamicArray<T> operator++(int);
	DynamicArray<T> operator--(int);
	T SetIndex(int index, T newValue);
};
template<class T>DynamicArray<T>::DynamicArray()
{
	size = 10;
	mas = new T[10];
	for (int i = 0; i < size; i++)
	{
		mas[i] = rand() % 100 * 1.2;
	}
}
template<class T>
inline DynamicArray<T>::DynamicArray(int s)
{
	size = s;
	mas = new T[size];
}
template<class T>void DynamicArray<T>::Output()
{
	for (int i = 0; i < size; i++)
	{
		cout << mas[i] << "\t";
	}
	cout << endl;
}
template<class T>DynamicArray<T>::~DynamicArray()
{
	delete[] mas;
}
template<class T>
T DynamicArray<T>::operator[](int index)
{
	return mas[index];
}

template<class T>
void DynamicArray<T>::Input()
{
	cout << "Input: " << endl;
	for (size_t i = 0; i < size; i++)
	{
		cin >> mas[i];
	}
	cout << endl;
}

template<class T>
T DynamicArray<T>::GetIndex(int index)
{
	return mas[index];
}

template<class T>
inline DynamicArray<T> DynamicArray<T>::operator++(int)
{
	DynamicArray<T> temp = *this;
	int newSize = size + 1;
	T* newMas = new T[newSize];
	for (size_t i = 0; i < size; i++)
	{
		newMas[i] = mas[i];
	}
	newMas[size] = rand() % 100 * 1.2;
	mas = newMas;
	size = newSize;
	return temp;
}

template<class T>
inline DynamicArray<T> DynamicArray<T>::operator--(int)
{
	DynamicArray<T> temp = *this;
	int newSize = size - 1;
	T* newMas = new T[newSize];
	for (size_t i = 0; i < size - 1; i++)
	{
		newMas[i] = mas[i];
	}
	mas = newMas;
	size = newSize;
	return temp;
}

template<class T>
inline T DynamicArray<T>::SetIndex(int index, T newValue)
{
	if (index >= 0 && index <= size)
	{
		return mas[index] = newValue;
	}
}



template<class T>
ostream& operator<<(ostream& os, DynamicArray<T>& obj)
{
	for (size_t i = 0; i < obj.GetSize(); i++)
	{
		cout << obj[i] << "\t";
	}
	cout << endl;
	return os;
}

