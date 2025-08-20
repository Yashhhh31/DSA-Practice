# include <iostream>
# include <vector>
using namespace std;

int singleElement(vector<int> &arr){

    int n = arr.size();
    int start = 0;
    int end = n-1;

    if(arr[start] == arr[start+1]){
        start =start+1;
    }else{
        return start;
    }
    if(arr[end] == arr[end-1]){
        end = end-1;
    }else{
        return end;
    }

    if(n==1){
        return arr[0];
    }

    while(start <= end){

        int mid = start + (end - start)/2;
        
        if(arr[mid-1] != arr[mid] && arr[mid] != arr[mid+1]){
            return arr[mid];
        }

        if((mid)%2 == 0){
            if(arr[mid-1] == arr[mid]){
            end = mid-1;
        }else{
            start = mid+1;
        }
    }else{
        if(arr[mid-1] == arr[mid]){
            start = mid+1;
        }else{
            end = mid-1;
        }
    }
}

return 0;
}

int main(){

    vector<int> arr = {1,1,2,2,3,3,4,8,8};

    cout<<"single ele is : "<<singleElement(arr);

return 0;
}