/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-03 10:08:27
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-03 10:43:48
 * @FilePath: \LEETCODE\数组\最大子数组和.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 * 
 */

 #include<iostream>
 #include<vector>
 #include<algorithm>
 using namespace std;

 class Solution
 {
public:
    int maxarray(vector<int>&nums)
    {
        int pre =0;
        int maxtarget = nums[0];
        for(auto&x:nums)
        {
            pre = max(pre+x,x);
            maxtarget = max(maxtarget,pre);
        }

        return maxtarget;
    }

 };

