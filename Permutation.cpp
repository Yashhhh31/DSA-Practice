#include<iostream>
#include<vector>
using namespace std;

class solution{
    public:

    void getPermutation(vector<int> &arr,int idx,vector<vector <int>> &ans){
    if(idx == arr.size()){  //Base case
        ans.push_back({arr});
        return;
    }

    for(int i = idx; i<arr.size(); i++){

        swap(arr[idx],arr[i]);
        getPermutation(arr,idx+1,ans);

        swap(arr[idx],arr[i]); //backtracking
    }
}

vector<vector<int>> permutation(vector<int> &arr){
    vector<vector<int>> ans;
    getPermutation(arr,0,ans);
    return ans;
    }
};

int main(){
    vector<int> arr = {1,2,3};
    solution s;

  vector<vector<int>> ans = s.permutation(arr);
    
  for(int i=0; i<ans.size(); i++){
    for(int j = 0; j<ans[i].size(); j++){

        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
  }

return 0;
}