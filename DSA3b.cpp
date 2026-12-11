// Ternary Statement

/*
#include<iostream>
using namespace std;

int main(){
     int a;
     cout << "Enter a number: ";
        cin >> a;

        cout << (a>=0 ? "a is positive\n" : "a is negative\n");
    return 0;
}
*/

//while loop


// #include<iostream>
// using namespace std;

// int main(){
//      int i = 1;
//         while(i <= 10){
//             cout << i << " ";
//             i++;
//         }
//         cout << "\n";
//     return 0;
// }




#include<iostream>
using namespace std;

int main(){
    int n=50;
    int i = 1;

    while(i <= 50){
            cout << i << " ";
            i++; // it can also be written as i += 1; & i = i + 1; .
        }
        cout << "\n";
    return 0;
}

// if we donn't write i++ in while loop then it will become infinite loop because value of i will always be 1 and condition will always be true.
//so it will run forever and never stop which lead to stop VS code/computer untill memory is full
//  and it can be stopped by pressing ctrl + c in terminal or command prompt.






