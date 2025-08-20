#include<iostream>
#include<vector>
using namespace std;

void printSubSet(vector<int> &arr,vector<int> &ans,int i){

    // BASE CASE

    if(i == arr.size()){
        for(int val : ans){
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }

    // INCLUSION
    ans.push_back(arr[i]);
    printSubSet(arr,ans,i+1);

    // BACKTRACKING
    ans.pop_back();

    // EXCLUSION

    printSubSet(arr,ans,i+1);
}

int main(){
    vector<int> arr = {1,2,3};
    vector<int> ans; 
    printSubSet(arr,ans,0);

    // for(int val : ans){
    //     cout<<val<<" ";
    // }
    // cout<<endl;

    return 0;
}