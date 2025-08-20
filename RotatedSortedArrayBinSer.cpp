# include <iostream>
using namespace std;

int rotatedSortedArray(int arr[], int target, int n){

    int start = 0;
    int end = n-1;
    int mid;

    while(start <=end){

        mid = start + (end-start)/2;

        if(arr[mid] == target){
            return mid;
        }

        if(arr[start] <= arr[mid]){  // left sorted
            if(arr[start] <= target && target <= arr[mid]){
                end =mid-1;
            }else{
                start = mid+1;
            }

        }else{  // Right sorted
            if(arr[mid] <= target && target <= arr[end]){
                start = mid +1;
            }else{
                end = mid-1;
            }

        }
    }

return 0;
}


int main(){

    int arr[] = {3,4,5,6,7,0,1,2};
    int target = 1;
    int n = sizeof(arr)/sizeof(arr[0]);

    cout<<"position is : "<<rotatedSortedArray(arr,target,n);

return 0;
}