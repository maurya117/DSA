// do while loop


// #include <iostream>
// using namespace std;

// int main() {
//     int i = 1;
//     int n = 40;
//     int sum = 0;

//     do {
//         if (i % 2 != 0) {
//             sum += i;
//         }
//         i++; // Moved outside the if block
//     } while (i <= n);

//     cout << "Sum of odd numbers from 1 to " << n << " is: " << sum << endl;
    
//     return 0;
// }

// do while is different from while loop and for loop because it executes the block of code 
// at least once before checking the condition. In this case, the loop will continue to add odd 
// numbers to the sum until 'i' exceeds 'n'.




// check if the number is prime or not

// 1st method

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 10;
//     bool isPrime = true;
//     for(int i = 2; i <= n-1; i++){
//         if(n%i==0){
//             isPrime = false;
//             break;
//        }
//     }
//     if(isPrime==true){
//         cout << n << " is a prime number." << endl;
//     } else {
//         cout << n << " is not a prime number." << endl;
//     }

//     return 0;
// }// normal approach to check if a number is prime or not.


// 2nd method

#include <iostream>
using namespace std;

int main(){
    int n = 10;
    bool isPrime = true;
    for(int i = 2; i*i <= n; i++){
        if(n%i==0){
            isPrime = false;
            break;
       }
    }
    if(isPrime==true){
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is not a prime number." << endl;
    }

    return 0;
}