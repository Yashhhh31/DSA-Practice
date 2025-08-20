// Broute force approch for pair sum !!!

# include <iostream>
#include <vector>
using namespace std;

vector<int>pairSum(vector<int>&num,int target){

     int n = num.size();
     vector<int>ans;

     for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){

            if( num[i]+ num[j] == target){

                ans.push_back(i);
                ans.push_back(j);

                return ans;

            }
        }
     }
        return ans;
     }

int main (){

    vector<int>num = {2,7,11,15};
    int target = 17;

    vector<int> ans = pairSum(num,target);
       cout<<ans[0]<<", "<<ans[1]<<endl;

       return 0;

}