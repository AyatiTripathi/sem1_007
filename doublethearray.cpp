#include <iostream>

using namespace std;

void twice(int n,int arr[]){


    for(int i=0;i<=n;i++){

     arr[i]= arr[i]*2;
    }
    
}


int main(){

int arr[5]={4,6,3,4,6};
 twice(5,arr);

 for(int i=0;i<=5;i++){
 cout << arr[i]<<endl;
 }
 return 0;
}