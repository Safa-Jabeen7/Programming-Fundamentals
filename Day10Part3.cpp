#include<iostream>
using namespace std;
int main(){

    int age ;
cout << "Enter your age = " ;
cin >> age;
    switch (age)
    {
        case 18 : cout << "You are 18." << endl;
        break;
        case 20 : cout << "You are 20." << endl;
        break;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      
        case 21: cout << "You are 21." << endl;
        break;
        case 25 : cout << "You are 25." << endl;
        break;
        case 30 : cout << "You are 30." << endl;
        break;
     default :
     cout << "There is no special case." << endl;
     break;
    }
    cout << "Done with switch cases."<< endl;
    return 0;

}