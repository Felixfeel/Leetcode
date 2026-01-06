/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-08-31 16:10:56
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-08-31 16:41:00
 * @FilePath: \LEETCODE\栈与队列\前k个高频元素.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<string>
#include<vector>
#include<map>
using namespace std;

class Solution
{
public:
    struct compare
    {
        bool operator(pair<int,int>&a,pair<int,int>&b)
        {
            return a.second > b.second;
        }
    }

    vector<int> topKFrequent(vector<int>& nums, int k)
    {
        unordered_map<int,int>map;
        for(auto& a:nums)
        {
            map[a]++;
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,compare>res;

        auto it =map.begin()

        while(it!=map.end())
        {
            res.push(*it);
            ++it;
            while(res.size()>k)
            {
                res.pop();
            }
        }

        vector<int>result(k);

        for(int i=k-1;i>=0;--i)
        {
            result[i]=res.top().first;
            res.pop();
        }

        return result;



    }
};

