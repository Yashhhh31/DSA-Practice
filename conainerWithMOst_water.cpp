#include <iostream>
using namespace std;
#include <vector>

int container(int arr[], int n)
{

    int width = 0;
    int height = 0;
    int area, ans = 0;

    for (int left = 0; left < n; left++)
    {
        for (int right = left + 1; right < n; right++)
        {

            width = right - left;
            height = min(arr[left], arr[right]);
            area = height * width;
            ans = max(ans, area);
        }
    }
    return ans;
}

int main()
{

    int arr[] = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Max area is : " << container(arr, n);

    return 0;
}