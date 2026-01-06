/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-14 19:05:16
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-14 19:33:31
 * @FilePath: \LEETCODE\哈希表\最长连续子序列.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
 class Solution
 {
public:
    int longestConsecutive(vector<int>& nums)
    {
        unordered_set<int>num_set;
        for(auto&a: nums)
        {
            num_set.insert(a);

        }

        int length=0;
        for(auto & b:num_set)
        {
            if(num_set.find(b-1)==num_set.end())
            {
                int count=0;
                while(num_set.find(b+count)!=num_set.end())
                {
                    count++;
                }

                length = max(length,count);
                
            }
        }

        return length;

    }


 };

 int main()
 {
    Solution s;
    vector<int>nums{100,4,200,1,3,2};

    int length= s.longestConsecutive(nums);

    cout<<length<<endl;

 }
