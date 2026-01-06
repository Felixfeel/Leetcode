#include<iostream>
#include<vector>
 
using namespace std;
class Solution {
public:
//开辟空间
    vector<int> sortedSquares(vector<int>& nums)
    {
        int n =nums.size();
        vector<int>result(n,0);

        int left =0;
        int right = n-1;
        while(left <= right)
        {
            if(nums[left]*nums[left] >nums[right]*nums[right] )
            {
                result[--n] = nums[left]*nums[left];
                left++;
            }
            else
            {
                result[--n] = nums[right]*nums[right];
                right--;
            }
        }

        return result;
    }
};