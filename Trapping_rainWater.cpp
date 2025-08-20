#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class solution{
    public:

int TrappingRainWater(vector<int> &arr){
    int n = arr.size();
    vector<int> lmax (n,0);
    vector<int> rmax(n,0);
    
    lmax[0] = arr[0];
    rmax[n-1] = arr[n-1];

    for(int i=1; i<n; i++){
        lmax[i] = max(arr[i],lmax[i-1]);
    }

    
    for(int i=n-2; i>=0; i--){
        rmax[i] = max(arr[i],rmax[i+1]);
    }
int sum=0;
    for(int i=0; i<n; i++){
        sum += min(lmax[i],rmax[i])-arr[i]; 
    }
    cout<<sum<<endl;


}
};

int main(){
    solution s;
    vector<int> arr = {4,5,2,0,3,4};

    s.TrappingRainWater(arr);
return 0;
}