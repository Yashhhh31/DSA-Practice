#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class solution{
    public:

    int nextGreaterElement2(vector<int> &arr){
        int n = arr.size();
        vector<int> ans(n,-1);

        stack<int> s;

        for(int i=2*n-1; i>=0; i--){
            while(s.size() > 0  && arr[s.top()]<= arr[i%n]){
                s.pop();
            }

            ans[i%n] = s.empty() ? -1 : arr[s.top()];
            s.push(i%n);
        }

        for(int val : ans){
            cout<<val<<" ";
        }
        cout<<endl;
    }
};

int main(){
    solution s;
    vector<int> arr = {3,6,5,4,2};
    s.nextGreaterElement2(arr);
return 0;
}