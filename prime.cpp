#include <iostream>
using namespace std;
int main(){
    int n, i=2;
    cout<<"Enter a no.";
    cin>>n;
    while(i<n){
        if (n%i==0){
            cout<<"Not prime";
            
        }
        else{
            cout<<"Prime";
        }
        i+=1;
    }
}