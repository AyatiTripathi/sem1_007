#include<iostream>
using namespace std;

int main(){

    int n=7 ;
   
for (int i=0;i<=n;i++){
   for (int j=0;j<=n-i-1;j++){
    cout<<" ";
   }
    for(int j =0;j<=i+1;j++){
        cout << '*';
    }
    
    for(int j=i;j>0;j--){
        cout<< '*';
    }
    cout<< endl;
}

for()
    

    return 0;
}

