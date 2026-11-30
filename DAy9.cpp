#include<iostream>
using namespace std;
int main()
{
    /******************Typecasting******************************/
    int a = 10;
    float b = 10.9;

    cout << "The value of a is: " << a << endl;
    cout << "The value of b is: " << b << endl;

    cout << "The value of a : " << (float)a << endl;
     cout << "The value of a : " << float(a) << endl;

    cout << "The value of b : " << (int)b << endl;
    cout << "The value of b : " << int(b) << endl;

    cout << "The expression a + b is: " << a + b << endl;
    cout << "The expression a + b is: " << a + (int)b << endl;
    cout << "The expression a + b is: " << (float)a + b << endl;

    cout << "The expression a + b is: " << (float)a + (int)b << endl;

    


    return 0;

}