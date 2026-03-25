#pragma once
#include <iostream>
#include "clsMyStackArr.h"

using namespace std;





class clsMyString  
{
protected:

	clsMyStackArr<string>_Undo;
	clsMyStackArr<string>_Redo;
	string _Value;


public:

	void Set_Value(string value)
	{
		_Undo.Push(value);
		_Value = value;
	}
	string Get_Value()
	{
		return _Value;
	}
	__declspec(property(get = Get_Value, put = Set_Value))string Value;
	

	void Undo()
	{
		if (!_Undo.IsEmpty())
		{
			_Redo.Push(_Value);
			_Value = _Undo.Top();
			_Undo.Pop();
		}
	}



	void Redo()
	{
		if (!_Redo.IsEmpty())
		{
			_Undo.Push(_Value);
			_Value = _Redo.Top();
			_Redo.Pop();
		}
	}







};




