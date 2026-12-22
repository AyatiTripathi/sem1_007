#include <iostream>

using namespace std;

int digits(int n){

int sum=0;
while(n>0){
 int digi = n%10;
 n = n/10;

 sum=sum+ digi;
}
return sum;
}

int main(){

    int x;
    cout << "value of x"<<endl;

    cin >> x ;

    digits(x);

    cout<<digits(x)<<endl;
    return 0;
}