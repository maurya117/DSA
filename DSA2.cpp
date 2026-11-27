#include <iostream>
using namespace std;

int main(){
    int age = 20;
    char grade = 'A';
    float height = 5.10f;
    bool isStudent = true;
    double weight = 60.5;

    cout << "My age is: " << sizeof(age) << endl;
    cout << "My grade is: " << grade << endl;
    cout << "My height is: " << sizeof(height) << endl;
    cout << "My weight is: " << sizeof(weight) << endl;

    cout << "Am I a student? " << isStudent << endl; // This will print 1 for true and 0 for false
    return 0;
}

//   int age = 20;
//     cout << "My age is: " << age << endl;
//     it gives output as My age is: 20

//      int age = 20;
//     cout<< age << endl;
//     it gives output as 20

//      int age = 20;
//     cout << "My age is: " endl;
//     it gives output as My age is:
//     sizeof(age) gives the size of the variable age in bytes. For an int, it is typically 4 bytes on most systems i.e, 32 bites