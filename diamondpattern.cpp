#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    int ml=n/2+1;//3
    int nst=1;
    int nsp=n/2;//2
    for (int i=1;i<=n;i++){
        for (int k=1;k<=nsp;k++){
            cout<<" ";
        }
        for (int j=1;j<=nst;j++){
            cout<<"*";
        }
        if(i<ml){
            nsp--;
            nst=nst+2;
        }
        else if (i>=ml){
            nsp++;
            nst=nst-2;
        }
    cout<<endl;
    }

}
