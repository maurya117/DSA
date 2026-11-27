// OPERATORS

// #include <iostream>
// using namespace std;

// int main (){
//     int a=5, b=10;
//     int sum = a + b; // addition operator
//     // cout << "Sum: " << sum << endl;
//     cout << (a+b) << endl;
//     return 0;
// } 

// both the lines will give the same output as 15. The first line stores the sum in a variable and then prints it, while the second line directly prints the sum without storing it in a variable.

#include <iostream>
using namespace std;

int main(){
    int a=68, b=7;

    cout << "a + b = " << a + b << endl; // addition
    cout << "a - b = " << a - b << endl; // subtraction
    cout << "a * b = " << a * b << endl; // multiplication
    cout << "a / b = " << a / b << endl; // division
    //in c++, when we divide two integers, the result is also
    //  an integer. So, 68 / 7 will give us 9, not 9.714285714285714. 
    // If you want to get a floating-point result, you can cast one of 
    // the operands to float or double like this: (float)a / b or (double)a / b.
    cout << "a % b = " << a % b << endl; // modulo
    return 0;
}
