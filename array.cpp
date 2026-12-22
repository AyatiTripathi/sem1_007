#include <iostream>
using namespace std;

int main()
{
	int n;
	cout<<"Enter the size of array:";
	cin >> n ;

	int arr[n];
	cout<<"Enter the elements of array:";

	for(int i=0; i<n; i++) {
		cin >> arr[i];
	}
	cout<<"The elememts of array are:";
	for(int i=0; i<n; i++)
	{	
		cout <<arr[i] <<endl;

	}


     int max=arr[0];
     
	 for(int i=0;i<=n;i++){
		if(arr[i]>max){
         max=arr[i];
		}

	 }
     
   cout<< max;
   
	return 0;
}
