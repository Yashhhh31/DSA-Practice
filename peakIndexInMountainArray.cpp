# include <iostream>
using namespace std;

int rotatedSortedArray(int arr[], int n){

    int start = 1;//becoz never st and end is peak!!
    int end = n-2;
    int mid;

    while(start <=end){

        mid = start + (end-start)/2;

        if(arr[mid-1]< arr[mid] && arr[mid]> arr[mid+1]){
            return mid;
        }

        if (arr[mid] > arr[mid-1]){
            start = mid+1;
        }   
        if(arr[mid]> arr[mid+1]){
            end = mid -1;
        }
    }

return 0;
}


int main(){

    int arr[] = {0,14,10,9,8,5,2};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout<<"position is : "<<rotatedSortedArray(arr,n);

return 0;
}