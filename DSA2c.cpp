//ARITHMETIC OPERATORS

// #include <iostream>
// using namespace std;

// int main(){
//     int a=68, b=7;
     
//     cout << "a / b = " << a / b << endl; // division
//      return 0;
// }
// output will be 9 because we are dividing two integers, which results in integer division.





// #include <iostream>
// using namespace std;

// int main(){
//     int a=68;
//     double b=7;
     
//     cout << "a / b = " << a / b << endl; // division
//      return 0;
// }
//output will be 9.71429 because we are dividing an integer by a double, 
//which allows for floating-point division. The result will be a double value, 
//and the decimal part will be preserved.




// #include <iostream>
// using namespace std;

// int main(){
     
//     cout << "a / b = " << 68 / (double)7 << endl; // division
//      return 0;
// }
// output will be 9.71429 because we are explicitly casting the integer 7 to a double,
//  which allows for floating-point division. The result will be a double value, 
// and the decimal part will be preserved.




// #include <iostream>
// using namespace std;

// int main(){
//     int ans =(68/(double)7);
     
//     cout << "a / b = " << ans << endl; // division
//      return 0;
// }
// output will be 9 because ans is an integer variable and it can only store integer values.
// So, the decimal part of the result will be truncated. If you want to store the result as 
// a floating-point number, you should declare ans as a float or double like this: double ans = (68/(double)7);






// #include <iostream>
// using namespace std;

// int main(){
//     double ans =(68/7);
     
//     cout << "a / b = " << ans << endl; // division
//      return 0;
// }
//output will be 9.0 because we are storing the result of the division in a double variable ans.





#include <iostream>
using namespace std;

int main(){
    double ans =(68/(double)7);
     
    cout << "a / b = " << ans << endl; // division
     return 0;
}
// output will be 9.71429 because we are explicitly casting the integer 7 to a double.