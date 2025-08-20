#include <iostream>
using namespace std;
#include <vector>

int container(int arr[], int n)
{
    int start = 0,end = n-1;
    int width = 0;
    int height = 0;
    int area, ans = 0;

    while(start <= end) 
    {   
        // if(start<end){
        
            width = end - start;
            height = min(arr[start], arr[end]);
            area = height * width;
            ans = max(ans, area);

            if(arr[start]<arr[end]){
                 start++;
            }else{
               end--; 
            }

            
            
        //}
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