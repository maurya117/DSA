// conditional statements


//if-else statement


// #include<iostream>
// using namespace std;

// int main(){
//     int n = -25;
//     if(n >= 0){
//         cout << "n is positive\n";
//     }else{
//         cout << "n is negative\n";
//     }

//     return 0;
// }




// #include<iostream>
// using namespace std;

// int main(){
//     int age;
//     cout << "Enter your age: ";
//     cin >> age;

//     if(age >= 18){
//         cout << "You are eligible to vote\n";
//     }else{
//         cout << "You are not eligible to vote\n";
//     }
//     return 0;
// }




#include<iostream>
using namespace std;

int main(){
     int n;
     cout << "Enter a number: ";
     cin >> n;

     if(n%2 == 0){
         cout << n << " is even\n";
        }else{
            cout << n << " is odd\n";
            }
    return 0;
}