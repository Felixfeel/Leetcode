#include<vector>
#include<iostream>
using namespace std;

 

class Solution {
    public:

        vector<vector<int>> permute(vector<int>& nums) {
            result.clear();
            path.clear();
            vector<bool>used(nums.size(),0);
            backtracking(nums,used);
            return result;
        }
    private:
        vector<vector<int>>result;
        vector<int>path;
        void backtracking(vector<int>&nums,vector<bool>&used)
        {
            if(path.size()==nums.size())
            {
                result.push_back(path);
                return;
            }

            for(int i=0; i < nums.size(); i++)  //剪枝
            {
                if(used[i]==true)  continue;
                used[i]=true;
                path.push_back(nums[i]);
                backtracking(nums,used);
                used[i]=false;
                path.pop_back();
            }
        }
    };


    int main()
    {
        Solution s;
        vector<int>nums{1,2,3};
        vector<vector<int>>result=s.permute(nums);

        for(auto&num:result)
        {
            for(auto&a : num)
            {
                std::cout<<a<<" ";
            }
            std::cout<<endl;
        }
    }