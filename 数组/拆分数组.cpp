
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<vector<int>>splitArrayBySize(const vector<int>& nums, int k) 
    {
        vector<vector<int>> result;
        for(int i=0;i<nums.size();i+=k)
        {
            auto start = nums.begin()+i;
            auto end = (i+k<nums.size()) ? nums.begin()+i+k:nums.end();
            result.emplace_back(start,end);
        }
        return result;
    }
};