// 给定一个 m x n 二维字符网格 board 和一个字符串单词 word 。
// 如果 word 存在于网格中，返回 word当中每一个字符的坐标 ；否则，返回 [] 。
// 单词必须按照字母顺序，通过相邻的单元格内的字母构成，其中“相邻”单元格是那些水平相邻或垂直相邻的单元格。同一个单元格内的字母不允许被重复使用。
//  

#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;

class Solution
{

public:
    vector<int> find(vector<vector<string>>&nums,string &word)
    {
        int k =nums[0].size();
        int n =nums.size();

        unordered_map<string,vector<vector<int>>> res;

        int i=0,j=0;
        for(auto& str1:nums)
        {
            for(auto& str2:str1)
            {
                // if(i>=nums.size())  //
                // {
                //     i=0;
                // }

                // if(j>=nums[0].size())
                // {
                //     j=0;
                // }
                res[str2].push_back({i,j++});
            }
        }

        


    }


};
