/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-08-05 14:13:01
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-08-05 14:13:25
 * @FilePath: \LEETCODE\test5.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

 #include<iostream>
 #include<vector>
 #include<unordered_map>
 using namespace std ;

 class Solution
 {
    public:
    vector<int> findTargetIndex(vector<int>nums,int target)
    {
        unordered_map<int,int> map;
        vector<int>result;
        for(int i=0;i<nums.size();i++)
        {
            if(map.find(target-nums[i])!=map.end())
            {
                result.push_back(i);
                result.push_back(map[target-nums[i]]);
                return result;
            }
            map[nums[i]] = i;
        }
        return {};
    }
 };

 int main()
 {
    vector<int>nums{1,2,3};
    vector<int> result;
    Solution s;
    int target = 5;
    result = s.findTargetIndex(nums,5);
    for(auto& a: result)
    {
        cout<<a<<endl;

    }
 }
