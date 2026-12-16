// #include <iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for(int i=n; i>0; i--){ 
//         cout << i << endl; // print the value of i

//     }
//     return 0;
// }

// output:
// 5
// 4
// 3
// 2
// 1




#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 5;
    for(int i=0; i<n; i++){ 
      for(int j=i+1; j>0; j--){ 
        cout << j << " "; // print the value of j
        }
        cout << endl; // move to the next line after each row
    }
    return 0;
}

output:
1 
2 1 
3 2 1 
4 3 2 1 
5 4 3 2 1 


