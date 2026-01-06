/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-15 23:32:08
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-15 23:44:17
 * @FilePath: \LEETCODE\堆\数组中的第K个最大的元素.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

 #include<iostream>
 #include<queue>
 using namespace std;

 class Solution
 {
    public:
    struct compare
    {
        bool operator()(int a,int b)
        {
            return a>b;   //定义一个小堆
        }
    };
    int findKthLargest(vector<int>& nums, int k)
    {
        priority_queue<int,vector<int>,compare>res;

        for(int i=0;i<nums.size();i++)
        {
            res.push(nums[i]);
            while(res.size()>k)
            {
                res.pop();  //将最小的数pop出来
            }
        }
        int result = res.top();

        return result;
    }
 };

 int main()
 {
    Solution s;
    vector<int>nums{3,2,3,1,2,4,5,5,6};
    int k= 4;
    int result = s.findKthLargest(nums,k);

    std::cout<<result<<endl;
 }
