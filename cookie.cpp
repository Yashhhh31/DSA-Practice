#include<bits/stdc++.h>
using namespace std;

int distributeCookie(vector<int> &greed,vector<int> &size){
    int l =0,r=0;
    int count =0;
    sort(greed.begin(),greed.end());
    sort(size.begin(),size.end());

    while(l<greed.size() && r < size.size()){
        if(greed[l] <= size[r]){
            count++;
            l++;
        }
        r++;
    }

    return count;
}

int main(){
    vector <int> greed = {1,5,3,3,4};
    vector <int> size = {4,2,1,2,1,3};

    cout<< distributeCookie(greed,size)<<endl;
    return 0;
}