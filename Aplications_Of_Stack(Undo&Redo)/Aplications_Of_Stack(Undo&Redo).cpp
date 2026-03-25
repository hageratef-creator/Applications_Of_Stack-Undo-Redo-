#include <iostream>
#include"clsMyString.h"

using namespace std;


int main()
{
    
    clsMyString S1;

    cout << "\nValue 0 : " << S1.Value << endl;


    S1.Value = "Text1";
    cout << "\n" << "Value 1 : " << S1.Value << endl;

    S1.Value = "Text2";
    cout << "\n" << "Value 2 : "<<S1.Value << endl;

    S1.Value = "Text3";
    cout << "\n" << "Value 3 : "<< S1.Value << endl;

    cout << "\n////////////////////////////////////////\n";


    S1.Undo();
    cout << "\n" << S1.Value << endl;

    S1.Undo();
    cout << "\n" << S1.Value << endl ;

    S1.Undo();
    cout << "\n" << S1.Value << endl;



    cout << "\n////////////////////////////////////////\n";


    S1.Redo();
    cout << "\n" << S1.Value << endl;


    S1.Redo();
    cout << "\n" << S1.Value << endl;


    S1.Redo();
    cout << "\n" << S1.Value << endl;





    return 0;
}






