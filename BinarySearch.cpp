#include <iostream>
# include <vector>
using namespace std;

double binarySearch(vector<int> &nums, int target){
    
    int n = nums.size();
    int start = 0;
    int end = n-1;
    int mid;

    while(start<=end){
        mid = start + (end - start)/2;

        if(nums[mid] == target){
            return mid;
        }

        if(nums[mid]>target){
            end = mid-1;
        }

        if(nums[mid]<target){
            start = mid+1;
        }
    }

return -1.0;
}

int main(){
     vector <int> nums= {-1,0,3,4,5,9,12};
     int target = 12;

     cout<<"found at : "<<binarySearch(nums,target);

    return 0;
}