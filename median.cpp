#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

int medianExceptSelf(vector<int> &arr , int n){
    int sum=0;
    int maxSum = INT_MIN;
    
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    
    for(int i=0; i<n; i++){
            sum-= arr[i];
            maxSum = max(maxSum , sum);
            sum += arr[i];
       
    }
cout<<maxSum;
return 0;
}

int main(){
    vector<int> arr = {2,-1,4,-2,3};
    int n = arr.size();

    medianExceptSelf(arr,n);
    
return 0;
}