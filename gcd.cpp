#include<iostream>
using namespace std;
int gcd(int x,int y){
int gcd=((x<y)?x:y);
while(gcd>0){
    if (x%gcd==0 && y%gcd==0){
        break;
    }
    gcd--;
}
return gcd;
}
int main(){
int x,y;
cout<<"Enter the numbers:";
cin>>x>>y;
cout<<"The gcd of the numbers is: ";
cout<<gcd(x,y);
}
