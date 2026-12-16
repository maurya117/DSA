// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int n = 6;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i+1;j++){ // i can also write for(int j=0; j<=i; j++) or for(int j=1; j<=i+1; j++)
//             cout << "* ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

//output:
// * 
// * * 
// * * * 
// * * * * 
// * * * * * 
// * * * * * * 



// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int n = 5;
    
//     for(int i = 0; i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout << i+1 << " ";
//         }
//         cout << endl;

//     }

//     return 0;  
// }

//output
// 1
// 2 2
// 3 3 3
// 4 4 4 4
// 5 5 5 5 



// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int n = 5;
//     char ch = 'A'; 
//     for(int i = 0; i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout << ch << " ";
//         }
//         ch = ch + 1; // increment character for next row
//         cout << endl;

//     }

//     return 0;  
// }

//output
// A 
// B B 
// C C C 
// D D D D 
// E E E E E 




// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int n = 4;
    
//     for(int i = 0; i<n; i++){
//         int num = 1; 
//         for(int j=0; j<=i; j++){
//             cout << num << " ";
//             num++;
//         }
//         cout << endl;

//     }

//     return 0;  
// }

// output:
// 1 
// 1 2 
// 1 2 3 
// 1 2 3 4 




#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;
    
    for(int i = 0; i<n; i++){
        for(int j=1; j<=i+1; j++){
            cout << j << " ";
        }
        cout << endl;

    }

    return 0;  
}


output:
1 
1 2 
1 2 3 
1 2 3 4 