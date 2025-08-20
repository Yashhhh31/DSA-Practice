#include<iostream>
using namespace std;

int GCD(int a , int b){
    if (a==0)
    {
        return b;
    }
    
    if( a < b){
        int rem = b%a;
        b=a;
        a=rem;
        GCD(a,b);
    }
}

int main(){
    int a = 12;
    int b = 18;

    // cout<<12%6<<endl;
    // cout<<6%12<<endl;
    cout<<GCD(a,b);

return 0;
}