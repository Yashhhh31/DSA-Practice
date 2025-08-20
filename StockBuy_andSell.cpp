# include <iostream>
# include <vector>
using namespace std;

int stock(vector<int> &nums, int n){

   int maxProfit = 0;
   int bestBuy = nums[0];

   for(int i=1; i<n; i++){

    if(nums[i]>bestBuy){
    
    maxProfit = max(maxProfit ,  nums[i]-bestBuy);
    }

    bestBuy = min(bestBuy,nums[i]);
   }
return maxProfit;

}

int main(){

    vector<int>nums = {10,22,5,75,65,80};
    int n = nums.size();

    cout<<"profit = "<<stock(nums,n);

return 0;

}