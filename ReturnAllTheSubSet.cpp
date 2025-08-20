#include<iostream>
#include<vector> 

void getAllSubSet(vector<int>&arr,vector<int> &ans,int i,vector<vector<int>> &getAllSubSet){

    // Base Case

    if(i == nums.size()){
        allSubset.push_back({ans});
        return;
    }

    // Inclusion
    ans.push_back(arr[i]);
    getAllSubSet(arr,ans,i+1,allSubset);

    // BackTracking
    ans.pop_back();

    // Exclusion
    getAllSubSet(arr,ans,i+1,allSubset);

}

vector<vector<int>> subset(vector<int> &nums){
    vector<vector<int>> allSubset;
    vector<int> ans;

    getAllSubSet(nums,ans,0,allSubset);
    return allSubset;
}

int main(){

    vector<int> arr = {1,2,3};
    vector<vector<int>> allSubset = subset(arr);

    return 0;
}