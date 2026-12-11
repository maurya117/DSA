// if-else if- else statement

/*
#include<iostream>
using namespace std;

int main(){
     int marks;
     cout <<" Enter your marks: ";
        cin >> marks;

        if(marks >= 90){
            cout << "You got A grade\n";
        }else if(marks >= 80){
            cout << "You got B grade\n";
        }else if(marks >= 70){
            cout << "You got C grade\n";
        }else{
            cout << "You got D grade\n";
        }
    return 0;
}

*/


// #include<iostream>
// using namespace std;

// int main(){
//      char ch;
//         cout << "Enter a character: ";
//         cin >> ch;

//         if(ch >= 'A' && ch <= 'Z'){
//             //(ch >= 65 && ch <= 90) -> ASCII value of A is 65 and Z is 90,we can write ASCII value also at place of character.
//             cout << ch << " is an uppercase letter\n";
//         }else{
//             cout << ch << " is an lowercase letter\n";
//         }
//     return 0;
// }



#include<iostream>
using namespace std;

int main(){
     char ch;
        cout << "Enter a character: ";
        cin >> ch;

        if(ch >= 65 && ch <= 90){
            //(ch >= 65 && ch <= 90) -> ASCII value of A is 65 and Z is 90,we can write ASCII value also at place of character.
            // implicit type casting is done by compiler, it converts character into ASCII value and then compares it with 65 and 90.
            cout << ch << " is an uppercase letter\n";
        }else{
            cout << ch << " is an lowercase letter\n";
        }
    return 0;
}
