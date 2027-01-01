# include <iostream>
using namespace std;

//0 not prime
// 1-prime
bool isPrime(int num){
    for (int i=2; i<num; i++ ){
        if (num%i==0){
            return 0;
        }
    }
return 1;
}
int main()
{
    int num;
    cin>>num;
    if (isPrime(num)){
        cout<<"Number is prime";

    }
    else{
    cout<<"Number is not prime";
    }
return 0;
}