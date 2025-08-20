# include <iostream>
using namespace std;

double myPow(double x , int n){

    long binForm = n;
    double ans = 1;

// Cornor cases :--

if(x==0){
    return 0;
}

if(binForm==0){
    return 1.0;
}

if(binForm=1){
    return x;
}

if(binForm<0){
    x= 1/x;
    binForm=-binForm;
}

if(x==1){
    return 1.0;
}

if(x=-1 && binForm % 2 == 0){
    return 1.0;
}

if(x=-1 && binForm % 2 != 0){
    return -1.0;
}

    while(binForm>0){

        if(binForm%2 == 1){
            ans*=x;
        }

        x*=x;
        binForm=binForm/2; 
    }

return ans;

}

int main(){
    double x = 5;
    double n = 3;

    cout<<"the ans is : "<<myPow(x,n);

return 0;

}