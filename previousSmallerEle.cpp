#include <iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    vector<int> num1 = {3,1,0,8,6};
    vector<int> ans(num1.size(),0);

    stack<int> s;

    for(int i=0; i<num1.size(); i++) {
        while(s.size()>0 && s.top()>= num1[i]){
            s.pop();
        }

        if(s.empty()){
            ans[i] = -1;
        }else{
            ans[i] = s.top();
        }

        s.push(num1[i]);

    }

    for(int num : ans){
        cout<<num<<" ";
    }
    cout<<endl;

return 0;
}