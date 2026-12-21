#include<iostream>
using namespace std;

int main(){
/* What is a pointer -----> data type which holds the address of other data types.*/
cout << "Pointer" << endl;
int a = 3;
int* b = &a;
cout << b << endl;
cout << "& and * " << endl;
// & ----> (Address of) operator
cout << "The address of a = " << &a << endl;
cout << "The address of a = " << b << endl;
// * ---->(value at) Dereference of operator
cout << "The value at address b = " << *b << endl;
// Pointer-to-Pointer...
cout << "Pointer-to-Pointer" << endl;
int** c = &b;
// & ----> (Address of) operator
cout << "The address of b = " << &b << endl;
cout << "The address of b = " << c << endl;
// * ---->(value at) Dereference of operator
cout << "The value at address c = " << *c << endl;
cout << "The value at address value_at(value_at (c)) = " << **c << endl;
    return 0;
}