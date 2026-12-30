#include<iostream>
using namespace std;
int fact(int n){
if (n<=1){
    return n;
}
return fact(n-1)*n; 
}
int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    cout<<fact(n);
}
