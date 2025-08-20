// In This We Donot Have To Pick UP Duplicate

#include<bits/stdc++.h>
using namespace std;

void removeDup(vector<int> &arr,vector<vector<int>> &allSubset,vector<int> &ans,int idx){
    if(idx == arr.size()){
      allSubset.push_back(ans);
        return;
    }

    ans.push_back(arr[idx]);
    removeDup(arr,allSubset,ans,idx+1);

    // Backtracking

    ans.pop_back();

    // Exclusion

    int i = idx+1;

    while(i<arr.size() && arr[i] == arr[i-1]){
        i++;
    }

    removeDup(arr,allSubset,ans,i);


    // allSubset.push_back(ans);


    // for(int i=idx; i<arr.size(); i++){
    //     if(i!=idx  && arr[i] == arr[i-1]) continue;

    //     ans.push_back(arr[i]);
    //     removeDup(arr,allSubset,ans,i+1);

    //     ans.pop_back();
    // }

}

void getSubset(vector<int> &arr){
    vector<vector<int>> allSubset;
    vector<int> ans;

    removeDup(arr,allSubset,ans,0);

    for(const auto& subset : allSubset){
        for(int num : subset){
            cout<<num<<" ";
        }
        cout<<endl;
    }


}

int main(){
    vector<int> arr = {1,2,2};
  getSubset(arr);
return 0;
}