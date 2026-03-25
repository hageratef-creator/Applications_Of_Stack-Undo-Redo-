#pragma once
#include <iostream>
#include"clsDynamicArray.h"

using namespace std;


template < class T>
class clsMyQueueARR
{
protected:

	clsDynamicArray <T> MyDynamicArray;

public:


	void Push(T Index)
	{
		MyDynamicArray.InsertAtEnd(Index);
	}

	void Print()
	{
		MyDynamicArray.PrintList();
	}

	void Pop()
	{
		MyDynamicArray.DeleteFirstItem();
	}

	int Size()
	{
		return MyDynamicArray.Size();
	}

	bool IsEmpty()
	{
		return MyDynamicArray.IsEmpty();
	}

	T Front()
	{
		return MyDynamicArray.GetItem(0);
	}

	T Back()
	{
		return MyDynamicArray.GetItem(Size() - 1);
	}

	T GetItem(T Index)
	{
		return MyDynamicArray.GetItem(Index);
	}

	void Reverse()
	{
		MyDynamicArray.Reverse();
	}

	void UpdateItem(T Index, T Value)
	{
		MyDynamicArray.UpdateItem(Index, Value);
	}

	void InsertAfter(T Index, T Value)
	{
		MyDynamicArray.InsertAfter(Index, Value);
	}

	void InsertAtFront(T Index)
	{
		MyDynamicArray.InsertAtBeginning(Index);
	}

	void InsertAtBack(T Index)
	{
		MyDynamicArray.InsertAtEnd(Index);
	}

	void Clear()
	{
		MyDynamicArray.Clear();
	}


};

