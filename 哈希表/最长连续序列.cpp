/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-03-31 20:44:12
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-01 13:46:37
 * @FilePath: \LEETCODE\哈希表\最长连续序列.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<vector>
#include<iostream>
#include<unordered_set>

using namespace std;

class Solution {
    public:
        int longestConsecutive(vector<int>& nums) {
            int maxlen = 0;
            unordered_set<int>num_set;
            
            for(auto& num :nums)
            {
                num_set.insert(num);
            }

            for(auto&a : num_set)
            {
                if(num_set.find(a-1)==num_set.end()) //说明是第一个元素
                {
                    int len=0;
                    while(num_set.find(a+len)!=num_set.end())
                    {
                        len++;
                    }
                    maxlen = max(maxlen,len);
                }
            }


        return maxlen;
        }

    };