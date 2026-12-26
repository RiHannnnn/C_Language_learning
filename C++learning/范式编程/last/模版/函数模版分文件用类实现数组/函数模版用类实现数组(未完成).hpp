#pragma once 
#include<iostream>
#include<string>
using namespace std;
template <class T>
class myArray
{
public:
	myArray(double contain)
	{
		this->m_contain = contain;
		this->m_size = 0;

		this->Array = new T[this->m_contain];

		for (int i = 0; i < this->m_size; i++)
		{
			this->Array[i] = arr.Array[i];
		}
	}
	myArray(const myArry& arr)
	{
		this->m_contain = arr.m_contain;
		this->m_size = 0;
		new T[arr.m_contain]=new T[arr.m_contain]
	}
	myArray& operator=(const myArray& arr)
	{
		if (this->Array != NULL)
		{
			delete this->Array;
			this->m_size = 0;
			this->Array = 0;
			this->m_contain = 0;
		}
	}

	~myArray()
	{
		if (this->Array != NULL)
		{
			delete this->Array;
			this->m_size = 0;
			this->Array = 0;
			this->m_contain = 0;
		}
	}

private:
	T* Array;
	int m_size;
	double m_contain;
};

int main()
{

	return 0;
}