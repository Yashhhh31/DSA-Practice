#include<iostream>
using namespace std;

bool sorted(int arr[],int n){

    if(n == 0 || n ==1 ){
        return true;
    }

   return arr[n-1] >= arr[n-2] && sorted(arr,n-1);
}

int main(){
    int arr[] = {1,2,3,6,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int ans = -1;

     cout<<sorted(arr,n)<<endl;
}