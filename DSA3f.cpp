// nested loop

// #include <iostream>
// using namespace std;

// int main(){
//     for(int i=1; i<=8; i++){
//         cout <<"&"<< endl;
//     }
//     return 0;
// }



// #include <iostream>
// using namespace std;

// int main(){
//     for(int i=1; i<=8; i++){
//         for(int j=1; j<=5; j++){
//             cout <<"&";
//         }
//         cout << endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main(){
//     for(int i=1; i<=8; i++){
//         cout <<"&"<< endl;
//     }
//     return 0;
// }


// sum of all the numbers from 1 to n divisible by 3

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 10;
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         if(i%3==0){
//             sum += i;
//         }
//     }
//     cout << "Sum of all numbers from 1 to " << n << " divisible by 3 is: " << sum << endl;
//     return 0;
// }



// factorial of a number n

#include <iostream>
using namespace std;

int main(){
    int n = 5;
    int factorial = 1;
    for(int i=1; i<=n; i++){
        factorial *= i;
    }
    cout << "Factorial of " << n << " is: " << factorial << endl;
    return 0;
}