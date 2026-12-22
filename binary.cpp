#include <iostream>
using namespace std;

int binary(int n){
int ans=0,pow=1;
while(n>0){
    int digi=n%10;
    n=n/10;
    ans+=(digi*pow);
    pow=pow*2;
}
return ans;
}

int main(){

    int a;
    cout<<"Enter value of a";
    cin>> a;

    binary(a);

    cout<<binary(a);

    return                           