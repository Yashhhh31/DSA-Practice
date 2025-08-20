#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool threeSum(vector<int> &arr,int target){
    int currSum = 0;

    for(int i=0; i<arr.size(); i++){
        currSum = target - arr[i];
        int left = i+1;
        int right = arr.size()-1;

        while(left<right){
            int sum = arr[left] + arr[right];

            if(sum == currSum){
                return true;
            }
            if(sum<currSum){
                right--;
            }else{
                left++;
            }
        }
    }
return false;
}

int main(){
    vector<int> arr = {1,4,45,6,10,8};
    int target = 61;

    int ans = threeSum(arr,target);

    if(ans == 1){
        cout<<"true"<<endl;
    }else{
        cout<<"false"<<endl;
    }
}