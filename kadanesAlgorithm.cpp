// #include <iostream>
// #include <limits.h>
// using namespace std;

// int main(){

//     int n=5;
//     int arr[n]= { 1,2,3,4,5 };
//     int maxSum = INT_MIN;
//     int currSum=0;

// // Kadanes algorithm approch

//     for(int st=0; st<n; st++){
//         currSum+=arr[st];
//             maxSum= max(currSum,maxSum);

//             if(currSum<0){
//                 currSum=0;
//             }
//     }

//     cout<<"Max. sum is : "<<maxSum;

//     return 0;
// }

#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;

int main(){

    vector<int>sum = {-2,-3,4,-1,-2,1,5,-3};
    int maxSum = INT_MIN;
    int currSum=0;

// Kadanes algorithm approch

    for(int num : sum){
        currSum+=num;
            maxSum= max(currSum,maxSum);

            if(currSum<0){
                currSum=0;
            }
    }

    cout<<"Max. sum is : "<<maxSum;

    return 0;
}



