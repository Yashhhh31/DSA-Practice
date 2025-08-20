# include <iostream>
# include <vector>
using namespace std;

int product(vector<int> &nums, int n){
    vector<int>ans(n,1);
    vector<int>prefix(n,1);
    vector<int>sufix(n,1);
// for prefix

for(int i=1; i<n; i++ ){
    prefix[i] = prefix[i-1]*nums[i-1];
}

// For suffix

for(int i=n-2; i>=0; i--){
    sufix[i] = sufix[i+1]*nums[i+1];
}

// For ans 

for(int i=0; i<n; i++){
    ans[i]=prefix[i]*sufix[i];
    
}
for(int i = 0; i<n; i++){
    cout<<ans[i]<<" ";
}

}

// To optimize space complexity form O(n) to O(1)

int productExceptSelf(vector<int> &nums, int n){
    vector<int>ans(n,1);

for(int i=1; i<n; i++){
    ans[i] = ans [i-1] * nums[i-1];  //prefix was stored in asn directly
}

int suffix = 1;

for(int i=n-2; i>=0; i--){
    suffix *= nums[i+1]; 
    ans[i] *=suffix;         // Here we can't store suffix directly on ans
                              //that's why we make suffix.....!!!!
}

for(int i = 0; i<n; i++){
    cout<<ans[i]<<" ";
}

}

int main(){

    vector<int>nums = {1,2,3,4};
    int n = nums.size();
    cout<<"ans is = ";
    productExceptSelf(nums,n);
return 0;

}