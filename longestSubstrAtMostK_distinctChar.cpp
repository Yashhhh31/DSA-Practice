#include<bits/stdc++.h>
using namespace std;

int returnSizeOfStr(string str, int k){
    int l =0, r =0, maxLen =0;
    unordered_map<int,int> mpp;

    while(r < str.length()){
        mpp[str[r]]++;

        if(mpp.size() > k){
            mpp[str[l]]--;

            if(mpp[str[l]] == 0){
                mpp.erase(mpp[str[l]]);
            }

            l++;
        }
        if(mpp.size() <= k){
            maxLen = max(maxLen,r-l+1);
        }
        r++;
    }
    return maxLen;
}

int main(){
    string str = "aaabbccd";
    int k = 2;

    cout<<returnSizeOfStr(str,k)<<endl;
return 0;
}