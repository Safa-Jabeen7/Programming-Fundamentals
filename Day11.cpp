#include <iostream>
using namespace std;
int main() {
    int i=0;
   
    /*Loops in C++ 
    There are three types of loops in C++:
    1. for loop
    2. while loop
    3. do-while loop*/
    // For loop in c++
    cout<<"For loop in c++"<<endl;

    for(int i=0; i<=5; i++){
        cout<<i<<endl;
    }
    // Example of infinite loop using for loop
    // for(int i=0; 0<5; i++){
    //     cout<<i<<endl;
    // } i hAVE COMMENTED IT OUT BECAUSE IT WILL RUN FOREVER AND WILL NOT STOP UNTIL YOU FORCEFULLY TERMINATE THE PROGRAM

// 2. while loop in c++
    cout<<"While loop in c++"<<endl;

    while(i<=15){
        cout<<i<<endl;
        i++;
    }
// example of infinite loop using while loop
    // while(true){
    //     cout<<i<<endl; 
    //     i++;
    // } I hAVE COMMENTED IT OUT BECAUSE IT WILL RUN FOREVER AND WILL NOT STOP UNTIL YOU FORCEFULLY TERMINATE THE PROGRAM

/* 3. do-while loop in c++*/
cout<<"Do-while loop in c++"<<endl;
  int j = 0;
    do{
        cout<<j<<endl;
        j++;
    }while(j<=5); /*i have use j here because i have already used i in the while loop above*/

    return 0;
}