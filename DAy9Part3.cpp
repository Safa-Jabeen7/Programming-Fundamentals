#include<iostream>
// There are many manipulators in C++ that can be used to format the output. Some of the commonly used manipulators are:
// 1. endl to represent a new line
// 2. setw to set the width of the output field
//  for setw( we need to include the header file <iomanip> which contains the definition of setw manipulator)
#include<iomanip>
using namespace std;

int main()
{
    int a = 45 , b = 9 ,  c = 78221;
    cout << "The value of a is  " << a << endl;
    cout << "The value of b is  " << b << endl;
    cout << "The value of c is  " << c << endl;
  
    cout << endl;
    
    cout << "The value of a is  " << setw(4)<< a << endl;
    cout << "The value of b is  "<< setw(4) << b << endl;
    cout << "The value of c is  " << setw(4) << c << endl;

    return 0;

}