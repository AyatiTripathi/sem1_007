#include <iostream>

using namespace std;

int coeff(int n ,int r){

int factn=1,factr=1,factnr=1;

for(int i=1;i<=n;i++){
    factn*=i;
}
for(int i=1;i<=r;i++){
    factr*=i;
}

for(int i=1;i<=(n-r);i++){
    factnr*=i;
}

return factn / (factr * factnr);
}

int main(){

    int a ,b;

    cout <<"Enter value of a and b"; 
    cin>>a>>b;

    coeff(a,b);


    cout<< "Value of coeff is:"<<coeff(a,b);
    return 0;
}