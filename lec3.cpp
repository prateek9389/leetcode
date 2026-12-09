// #include <iostream>
// using namespace std;
// int main(){
//     int a, b;
//     cout << "Enter value of a :";
//     cin>> a;
//     cout << "Enter value of b :";
//     cin>>b;
//     if (a>b){
//         cout << "a is greater than b";
//     }
//     else {
//         cout<< "b is greater than a";
//     }
// }


#include <iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter a character:";
    cin>>ch;
    if (ch>='A' && ch<='Z'){
        cout<< "ch is uppercase";

    }
    else if (ch>='a' && ch<='z'){
        cout<< "ch is lowercase";

    }
    else{
        cout<< "ch is numeric";
    }

}

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a no.:";
//     cin>>n;
//     int i=1;
//     while(i<n){
//         cout<<i<<endl;
//         i+=1;

//     }
// }