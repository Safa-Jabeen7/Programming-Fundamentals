#include<iostream>
using namespace std;
int main()
{
int a = 45;
cout << "The value of a was  " << a << endl;
a = 6;
cout << "The value of a is now  " << a << endl;

/*constants in c++..constats are variables whose value cannot be changed after initialization. 
Without constants both the value of a will be print but constant the value will be unchanged after initialization*/ 

const int b = 9;
cout << "The value of b is  " << b << endl;
// int b = 10; // This will cause an error because b is a constant and cannot be reassigned.


    return 0;
}