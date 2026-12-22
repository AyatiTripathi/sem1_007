#include<iostream>

using namespace std;

int fact(int n){

    int fact=1;

    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}

int main(){

    int a;
    cout<< ("Enter value of a");

    cin >> a ;

    fact(a);
    cout<< fact(a);

    return 0;
}



