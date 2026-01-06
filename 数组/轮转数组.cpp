/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-03 11:23:16
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-03 11:23:27
 * @FilePath: \LEETCODE\数组\轮转数组.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution
{
public:
        void rotate(vector<int>& nums, int k) {
            k = k%nums.size();

            reverse(nums.begin(),nums.end());
            reverse(nums.begin(),nums.begin()+k);
            reverse(nums.begin()+k,nums.end());


    }
};