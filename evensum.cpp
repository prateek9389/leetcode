// sum of n numbers

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     int sum=0;
//     int i=1;
//     cout<<"Enter a no.:";
//     cin>>n;
    
//         while (i<=n){
//             sum=sum+i;
//              i=i+1;
            
           
//         }

//     cout<<sum;

// }




#include <iostream>
using namespace std;
int main(){
    int n;
    int sum=0;
    int i=1;
    cout<<"Enter a no.:";
    cin>>n;    
        while (i<=n){
            sum=sum+2*i;
            i+=1;
        }
    cout<<sum;

}