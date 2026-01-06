/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-03-31 00:12:45
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-03-31 00:25:52
 * @FilePath: \LEETCODE\哈希表\l两个数组的交集.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<vector>
#include<iostream>
#include<unordered_set>
#include<string>

class Solution {
    public:
        vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
            unordered_set<int>result;
            unordered_set<int>num_set(nums1.begin(), nums1.end());

            for(int num:nums2){
                if(num_set.find(num)!=num_set.end()){
                    result.insert(num);
                }
            }
            return vector<int>(result.begin(),result.end());    
        }
    };