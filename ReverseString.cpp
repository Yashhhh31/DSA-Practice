#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string s = "   Yash   Singh   Parihar   ";
    string ans = "";

    reverse(s.begin(),s.end());
    
    for(int i=0; i<s.length();i++){
        string word = "";
        
        while(i<s.length() && s[i] != ' '){
            word += s[i];
            i++;
        }
        reverse(word.begin(),word.end());
        
        if(word.length()>0){
            
            ans += " "+word;
    
        }
    }

    cout<<ans.substr(1)<<endl;
}