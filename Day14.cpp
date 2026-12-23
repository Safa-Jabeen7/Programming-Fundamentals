#include <iostream>
using namespace std;
int main() {
    // Example of an array
     int marks[5] = {1, 2, 3, 4, 5};
     
    int mathMarks[3] ;
    mathMarks[0] = 25;
    mathMarks[1] = 50;  
    mathMarks[2] = 75;

    cout<< "These are the marks of the students: " << endl;
    cout << marks[0] << endl;    
    cout << marks[1] << endl;    
    cout << marks[2] << endl;    
    cout << marks[3] << endl;    
    cout << marks[4] << endl;  

   // You can change the values of the array elements
       mathMarks[0] = 35;
    cout<< "These are the mathMarks of the students: " << endl;
    cout << mathMarks[0] << endl;    
    cout << mathMarks[1] << endl;    
    cout << mathMarks[2] << endl;

     // You can also use loops to iterate through the array elements
    int physicsMarks[3] = {45, 55, 65};

// using For loop
    cout<< "These are the marks of the students using for loop: " << endl;
    for(int i = 0; i < 3; i++) {
        cout << "The physics marks of student " << i << " is: " << physicsMarks[i] << endl;
    }

//    using while loop
cout<< "These are the marks of the students using while loop: " << endl;
    int j = 0;
    while(j < 3) {
        cout << "The physics marks of student " << j << " is: " << physicsMarks[j] << endl;
        j++;
    }
    
    // usig do while loop
    cout<< "These are the marks of the students using do whileloop: " << endl;
    int k = 0;
    do {
        cout << "The physics marks of student " << k << " is: " << physicsMarks[k] << endl;
        k++;
    } while(k < 3);

    return 0;
  
}