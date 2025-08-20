#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int> &nums, int n)
{
    int freq = 0, ans = nums[0];

    for (int i = 0; i < n; i++)
    {
        if (freq == 0)
        {
            ans = nums[i];
        }

        if (ans == nums[i])
        {
            freq++;
        }
        else
        {
            freq--;
        }
    }
    return ans;
}

int main()
{

    vector<int> nums = {1, 2, 1, 1, 1, 2, 2, 1};
    int n = nums.size();

    cout << "majority element is : " << majorityElement(nums, n);

    return 0;
}