# include <iostream>
# include <vector>
using namespace std;

int product(int arr[], int n){
    vector<int>ans;
    

    for(int i=0; i<n; i++){
        int mul=1;
        for(int j=0; j<n; j++){
            if(j!=i){
                mul*=arr[j];
            }
        }

        ans.push_back(mul);
    }
    for(int j =0; j<ans.size(); j++){
        cout<<ans[j]<<" ";
    }
return 0;
}

int main(){

    int arr[] = {1,2,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout<<"ans is = ";
    product(arr,n);
return 0;

}