#include<iostream>
using namespace std;
int d2B(int x){
   int pow=1;
   int ans=0;
    while(x>0){
        int rem=x%2;
       x=x/10;


        ans+=(rem*pow);
        pow=pow*2;
    }
  return ans;
}

int main(){
    // for(int i=0; i<=x;i++){
        cout<<"ANSWER IS = "<<d2B(1010)<<endl;
    

    return 0;
}
