#include<iostream>
using namespace std;
int prime(int n){
    int isprime=1;
    if (n==1||n==0) isprime=0;
    else{
    for (int i=2;i<=n/2;i++){
        if (n%i==0) {
        isprime=0;
        break;
        }
    }
}
return isprime;
}

int main(){ 
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    for (int i=2;i<=n/2;i++){
        if (prime(i)==1){
            if (prime(n-i)==1){
                cout<<"YES"<<endl;
                cout<<i<<"+"<<n-i<<"="<<n;
                break;
            } 
        }    
    }
    cout<<"NO";

}
