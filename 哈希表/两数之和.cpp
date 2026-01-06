#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int>&nums,int target)
    {
        unordered_map<int,int>map;
        vector<int>result;

        for(int i=0;i<nums.size();i++)
        {
            auto it = map.find(target-nums[i]);
            if(it!=map.end())
            {
                result.push_back(it->second);
                result.push_back(i);
                break;  //找到了，可以结束循环
            }
            else{
                map[nums[i]]=i;
            }
        }

    return result;
    }

   
};