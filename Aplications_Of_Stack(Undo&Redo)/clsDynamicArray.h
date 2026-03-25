#pragma once
#include <iostream>
using namespace std;



template<class T>
class clsDynamicArray
{
protected:
	short _size;
	T* _TempArray;


public:

	T* OriginalArray;

	clsDynamicArray(short Size = 0)
	{
		Size < 0 ? Size = 0 : Size = Size;
		_size = Size;
		OriginalArray = new T[_size];
	}

	~clsDynamicArray()
	{
		delete[] OriginalArray;
	}

	///////////////////////////////////////////////////////////


	bool SetItem(short Index, T Value)
	{
		if (Index < 0 || Index >= _size)
		{
			return false;
		}
		else
		{
			OriginalArray[Index] = Value;
			return true;
		}
	}

	bool IsEmpty()
	{
		return _size == 0 ? true : false;
	}

	short Size()
	{
		return _size;
	}

	void PrintList()
	{
		for (int i = 0; i < _size; i++)
		{
			cout << OriginalArray[i] << " ";
		}
	}

	void Resize(short NewSize)
	{
		_TempArray = new T[NewSize];
		NewSize < 0 ? NewSize = 0 : NewSize = NewSize;

		if (NewSize < _size)
		{
			_size = NewSize;
		}

		for (short i = 0; i < _size; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}
		_size = NewSize;

		delete[]OriginalArray;
		OriginalArray = _TempArray;

	}

	T GetItem(short Index)
	{
		return OriginalArray[Index];
	}

	void Reverse()
	{
		_TempArray = new T[_size];
		short Counter = 0;

		for (short i = _size - 1; i >= 0; i--)
		{
			_TempArray[Counter] = OriginalArray[i];
			Counter++;
		}
		delete[]OriginalArray;
		OriginalArray = _TempArray;
	}

	void Clear()
	{
		_size = 0;
		_TempArray = new T[_size];
		delete[]OriginalArray;
		OriginalArray = _TempArray;

	}

	void DeleteitemAt(short Index)
	{
		_size -= 1;
		short Counter = 0;
		_TempArray = new T[_size];

		for (short i = 0; i < Index; i++)
		{
			_TempArray[Counter] = OriginalArray[i];
			Counter++;
		}

		for (short i = Index + 1; i <= _size; i++)
		{
			_TempArray[Counter] = OriginalArray[i];
			Counter++;
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}

	void DeleteFirstItem()
	{
		DeleteitemAt(0);
	}

	void DeleteLastItem()
	{
		DeleteitemAt(_size - 1);
	}

	short Find(T Value)
	{
		for (short i = 0; i < _size; i++)
		{
			if (Value == OriginalArray[i])
			{
				return i;
			}
		}
		return -1;
	}

	bool Deleteitem(T Value)
	{
		short index = Find(Value);
		if (index != -1)
		{
			DeleteitemAt(index);
			return true;
		}
		else
		{
			return false;
		}
	}

	bool InsertAt(short Index, T Value)
	{
		if (Index<0 || Index>_size)
		{
			return false;
		}
		else
		{
			short oldsize = _size;
			_size++;
			_TempArray = new T[_size];

			for (short i = 0; i < Index; i++)
			{
				_TempArray[i] = OriginalArray[i];
			}

			_TempArray[Index] = Value;

			for (short i = Index; i < oldsize; i++)
			{
				_TempArray[i + 1] = OriginalArray[i];
			}

			delete[]OriginalArray;
			OriginalArray = _TempArray;
			return true;
		}

	}

	void InsertAtBeginning(T Value)
	{
		InsertAt(0, Value);
	}

	void InsertBefore(short Index, T Value)
	{
		Index < 1 ? InsertAt(0, Value) : InsertAt(Index - 1, Value);
	}

	void InsertAfter(short Index, T Value)
	{
		Index >= _size ? InsertAt(_size - 1, Value) : InsertAt(Index + 1, Value);
	}

	void InsertAtEnd(T Value)
	{
		InsertAt(_size, Value);
	}

	void UpdateItem(short Index, T Value)
	{
		OriginalArray[Index] = Value;
	}






};

