// Implementation of loops

// #include <iostream>
// using namespace std;

// int main() {
//     for(int i =1; i<=4; i++){
//         for(int j=1; j<=10; j++){
//             cout << j << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }




// #include <iostream>
// using namespace std;

// int main(){
//     for(int i=1; i<=5; i++){
//         for(int j=1; j<=5; j++){
//             cout <<"* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }





#include <iostream>
using namespace std;

int main(){
    int n = 5;
    for(int i=0; i<n; i++){ // outer loop for rows
        // i can also write for(int i=0; i<n; i++) or for(int i=0; i<=n-1; i++)
        for(int j=0; j<n; j++){ // inner loop for columns
            cout <<"* ";
        }
        cout << endl;
    }
    return 0;
}