/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-14 20:29:41
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-08-27 00:12:48
 * @FilePath: \LEETCODE\双指针\三数之和.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


class Solution
{
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        sort(nums.begin(),nums.end());

        vector<vector<int>>result;
        for(int i=0;i<nums.size();++i)
        {
            if(nums[i]>0)   return result;
            if(i>0 && nums[i]==nums[i-1]) continue;
            int left = i+1,right =nums.size()-1;
            while(left<right)
            {
                if(nums[i]+nums[left]+nums[right]>0) right--;
                else if(nums[i]+nums[left]+nums[right]<0) left++;
                else{
                    result.push_back({nums[i],nums[left],nums[right]});
                    while(right>left && nums[right]==nums[right-1]) right--;
                    while(right>left && nums[left]==nums[left+1]) left++;//去重处理

                    right--;
                    left++;

                }


            }
        }

        return result;
    }
};



class Solution
{
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        vector<vector<int>> result;
        sort(nums.begin(),nums.end());


        for(int i=0;i<nums.size()-1;i++)
        {
            if(nums[i]>0) return result;

            if(i>0 && nums[i]==nums[i-1]) continue;

            int left = i+1;
            int right = nums.size()-1;
            while(left < right)
            {
                if(nums[i]+nums[left]+nums[right]>0) right--;
                else if(nums[i]+nums[left]+nums[right]<0) left++;
                else
                {
                    result.push_back({nums[i],nums[left],nums[right]});
                    while(left<right && nums[left+1]==nums[left]) left++;
                    while(left<right && nums[right]==nums[right-1]) right--;

                    left++;
                    right--;
                }
            }
        }
        return result;
    }
};


int main()
{
    Solution s;
    vector<int>nums{-1,0,1,2,-1,-4};
    vector<vector<int>>res = s.threeSum(nums);

    for(auto& s: res)
    {
        for(auto& a:s)
        {
            cout<<a<<" ";
        }
        cout<<endl;
    }
}
