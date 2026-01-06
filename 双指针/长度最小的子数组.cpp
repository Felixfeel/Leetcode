#include<iostream>
#include<vector>
 
using namespace std;


class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) 
    {
        int slow =0;
        int fast =0;
        int min_len = INT32_MAX;
        int sum =0;

        while(fast<nums.size())
        {
            sum += nums[fast];
            while(sum>=target)
            {
                sum -= nums[slow];
                min_len = min(min_len,fast-slow+1);
                slow++;
            }
            fast++;
        }

        return (min_len==INT32_MAX ? 0:min_len);
    }

};
