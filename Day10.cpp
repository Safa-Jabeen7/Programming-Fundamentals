#include<iostream>
using namespace std;    
int main() {
//    Operator precedence

int a = 10, b = 20 ;

int c =((((a * 5) + b )- 2) + 1);
//  1. a * 5 = 50
//  2. 50 + b = 70
//  3. 70 - 2 = 68
//  4. 68 + 1 = 69

cout << "The value of c is " << c << endl;

    return 0;
}
