// for output 
// A B C D
// A B C D
// A B C D
// A B C D


// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int n = 8;
//     for(int i=0; i<n; i++){ // outer loop for rows
//         char ch = 'A'; // initialize character to 'A' for each row
//         for(int j=0; j<n; j++){ // inner loop for columns
//             cout << ch << " ";
//             ch = ch + 1; 
//         }
//         cout << endl;
//     }
//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int n = 4;
//     int num = 1; 
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             cout << num << " ";
//             num++;
//         }
//         cout << endl;
//     }
//     return 0;
// }

//output:
// 1 2 3 4 
// 5 6 7 8 
// 9 10 11 12 
// 13 14 15 16 




#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;
    char ch = 'A'; // initialize character to 'A' for each row
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout << ch << " ";
            ch = ch + 1;
        }
        cout << endl;
    }
    return 0;
}

// output:
// A B C D 
// E F G H 
// I J K L 
// M N O P 