#include<iostream>
#include<algorithm>
#include<string>
using namespace std;

int main(){
    string str = "yash";
    string str1 = str;
    reverse(str1.begin(),str1.end()) ;

    if(str == str1){
        cout<<"String is Palindrome"<<endl;
    }else{
        cout<<"Not Palindrome"<<endl;
    }
return 0;
}