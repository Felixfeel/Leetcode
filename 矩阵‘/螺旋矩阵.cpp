/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-13 14:37:46
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-13 19:29:33
 * @FilePath: \LEETCODE\矩阵‘\螺旋矩阵.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>

using namespace std;

 class Solution
 {
public:

    void printResult(vector<int>& res)
    {
        for(auto & num:res)
        {
            cout<<num<<" ";
        }
    }

    vector<int> spiralOrder(vector<vector<int>>& matrix)
    {
        int m = matrix.size();  //row
        int n = matrix[0].size();  //col
        int count = 0;
        int left=0,right=n-1;
        int top = 0,bottom = m-1; 
        vector<int> res;

        while(true)
        {

        for(int i=left;i<=right;i++)
        {
            res.push_back(matrix[top][i]);
        }
        if(++top>bottom) break;

        for(int j=top;j<=bottom;j++)
        {
            res.push_back(matrix[j][right]);
        }
        if(--right<left) break;

        for(int j=right;j>=left;j--)
        {
            res.push_back(matrix[bottom][j]);
        }
        if(--bottom<top) break;

        for(int i = bottom;i>=top;i--)
        {
            res.push_back(matrix[i][left]);
        }
        if(++left>right) break;
        }
        return res;

    }
 };

 int main()
 {
    Solution s;
    vector<vector<int>> matrix{{1,2,3},{4,5,6},{7,8,9}};
    vector<int>result = s.spiralOrder(matrix);
    s.printResult(result);


 }


