#include<iostream>
#include<vector>
using namespace std;

int returnLength(vector<int> &arr,int k){
    int l = 0; int r = 0; int n = arr.size();
    int zeroes = 0;
    int len = 0;
    int maxlen = 0;

    while(r < n ){
        if(arr[r] == 0){
            zeroes++; 
        }

        if(zeroes <= k){
           
            len = r-l+1;
            maxlen = max(maxlen,len);
            r++;
        }

        if(zeroes > k){
            zeroes = 0;
            if(arr[r-1] == 0){
                r--;
                l=r;
            }else{
                l=r;
            }
        }
    }
return maxlen;
}

int main(){
    vector<int> arr = {1,1,1,0,0,0,0,1,1,1,1,0};
    int k = 2;
    cout<<returnLength(arr,k)<<endl;
return 0;
}