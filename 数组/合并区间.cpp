/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-03 10:45:02
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-03 11:18:34
 * @FilePath: \LEETCODE\数组\合并区间.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if(intervals.empty()) return {};
        vector<vector<int>> result;
        //升序
    sort(intervals.begin(),intervals.end(),[](vector<int>&a,vector<int>&b)
    {
        return a[0]<b[0];
    });

    result.push_back(intervals[0]);

    for(int i=1;i<intervals.size();i++)
    {
        if(intervals[i][0]<=result.back()[1])
        {
            result.back()[1]=max(intervals[i][1],result.back()[1]);
        }
        else{
            result.push_back(intervals[i]);
        }
    }

    return result;
        
        
    }
};

