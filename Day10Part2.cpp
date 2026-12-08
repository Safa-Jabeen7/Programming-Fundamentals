#include<iostream>
using namespace std;
int main() {
    int age;
    cout << "Enter your age: "<< endl;
    cin >> age;

    if(age < 2) {
        cout << "You are a baby. " << endl;
    } else if(age < 18) {
        cout << "You are a kid." << endl;
    } else if(age >= 18 && age < 65) {
        cout << "You are an adult." << endl;
    } else {
        cout << "You are a senior citizen." << endl;
    }
    return 0;
}