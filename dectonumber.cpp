#include <iostream>
using namespace std;

int decimal(int n){
int pow=1 ,ans=0;
    while(n>0){
        int digi= n%2;
        n=n/2;
        ans+=(digi*pow);
        pow=pow*10;
    }
    return ans;
}

int main(){
int a;
    cout<< "Enter the number:";
    cin>> a;

    decimal(a);
    cout<<decimal(a);

    return 0;
}