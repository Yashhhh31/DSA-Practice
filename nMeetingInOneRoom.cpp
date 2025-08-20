#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> st = {0,3,1,5,5,8};
    vector<int> end = {5,4,2,9,7,9};

    vector<pair<int,int>> pairs;
    for(int i=0; i<st.size(); i++){
        pairs.push_back({st[i],end[i]});
    }

    // for(int i=0; i<pairs.size();i++){
    //     cout<<pairs[i].first<<" "<<pairs[i].second<<endl;
    // }
    sort(pairs.begin(),pairs.end());
    int count = 0;

    for(int i=0; i<pairs.size(); i++){
        if(pairs[i].second < pairs[i+1].second){
            count++;
        }
    }

    cout<<count<<endl;
    return 0;
}   