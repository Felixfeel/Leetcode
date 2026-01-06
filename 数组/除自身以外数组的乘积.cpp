
#include <iostream>
#include <vector>
using namespace std;


class Solution
{
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>result(nums.size(),1);
        int preflix=1;
        for(int i =0;i<nums.size();i++)
        {
            result[i] = preflix;
            preflix = preflix*nums[i];
        }

        int backflix = 1;
        for(int i=nums.size()-1;i>=0;--i)
        {
            result[i] = result[i]*backflix;
            backflix = backflix*nums[i]; 
        }

        return result;
    }
};