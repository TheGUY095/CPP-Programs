#include<iostream>
using namespace std;
bool isprime(int n){
    for (int i=2;i<n;i++){
        if(n%i!=0) return true;
    
    else return false;
}
}
int main(){
int n;
cout<<"Enter the limiting number: ";
cin>>n," ";
for (int i=2;i<n;i++){
    if(isprime(i)) cout<<i<<" ";
}
}
