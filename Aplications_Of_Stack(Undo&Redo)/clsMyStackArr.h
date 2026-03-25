#pragma once
#include <iostream>
#include "clsMyQueueARR.h"

using namespace std;



template<class T>
class clsMyStackArr :public clsMyQueueARR<T>
{


public:

	void Push(T Index)
	{
		clsMyQueueARR<T>::MyDynamicArray.InsertAtBeginning(Index);
	}

	T Top()
	{
		return clsMyQueueARR<T>::Front();
	}

	T Bottom()
	{
		return clsMyQueueARR<T>::Back();
	}

};





