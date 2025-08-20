# include <iostream>
# include <vector>
using namespace std;

int singleNumber (vector <int>& nums){

    int ans = 0;

    // for(int i=0; i<vec.size(); i++){


    // }

    for (int val: nums) {

        ans = ans ^ val;
    }

    return ans;
}

int main(){

    vector <int> nums = {1,2,3,4,1,2,3};
    cout<<"single num is = "<<singleNumber(nums);

    return 0;

}