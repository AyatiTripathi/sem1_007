#include <iostream>

using namespace std;

int main(){

int n=8;

for(int i=1;i<=n;i++){

    for(int j=1;j<=i;j++){
    cout<<"*";
}

for(int j=1;j<=2*(n-i);j++){
    cout<<" ";
}
for(int j=i;j>0;j--){
    cout<<"*";
}
cout<< endl;

}

for(int i=1;i<=n;i++){
    for(int j=1;j<n-i;j++){
    cout<<"*";
}

for(int j=1;j<2*i;j++){
    cout<<" ";
}

for(int j=0;j>0;j--){
    cout<<"*";
}

cout<<endl;
}
    return 0;
}