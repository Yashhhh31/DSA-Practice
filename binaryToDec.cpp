#include<iostream>
using namespace std;
int d2B(int x){
   int pow=1;
   int ans=0;
    while(x>0){
        int rem=x%2;
       x=x/2;


        ans+=(rem*pow);
        pow=pow*10;
    }
  return ans;
}

int main(){
    int x=10;
    for(int i=0; i<=x;i++){
        cout<<"ANSWER IS = "<<d2B(i)<<endl;
    }
    

    return 0;
}