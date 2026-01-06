/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-01 09:45:08
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-01 10:33:27
 * @FilePath: \LEETCODE\回溯法\子集.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

 #include<vector>
 #include<iostream>
 using namespace std;
 

class Solution {
    public:
        vector<vector<int>> subsets(vector<int>& nums) {
            res.clear();
            path.clear();
            // res.push_back(path);
            backtracking(nums,0);

            return res;
            
        }


    private:
        vector<vector<int>> res;
        vector<int>path;

        void backtracking(vector<int>&nums,int startIndex)
        {
            res.push_back(path);  // 注意在每一层循环结束后，要将path中最后一个元素pop出，保证不再被下一层的循环使用
            if(startIndex>=nums.size())  return;

            for(int i=startIndex;i<nums.size();i++)
            {
                path.push_back(nums[i]);
                backtracking(nums,i+1);
                path.pop_back();
            }
        }

       
    };


    int main()
    {
        Solution s;
        vector<int> nums = {1,2,3};
        vector<vector<int>> result=s.subsets(nums);
        for(auto& subset:result)
        {
            for(int num:subset)
            {
                cout<<num<<" ";
            }
            cout<<endl;
        }
        return 0;
    }