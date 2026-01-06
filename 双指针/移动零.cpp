/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-14 19:41:11
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-14 20:27:14
 * @FilePath: \LEETCODE\双指针\移动零.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>

using namespace std;

class Soultion
{
public:
    void moveZeros(vector<int>&nums)
    {
        int left =0,right=0;
        for(right;right<nums.size();right++)
        {
            if(nums[right])
            {
                int temp =nums[left];
                nums[left]=nums[right];
                nums[right] = temp;
                left++;

            }
        }
    }

};

int main() {
    Soultion s;
    vector<int>nums{0,1,0,3,12};
    s.moveZeros(nums);

    for(auto&a:nums)
    {
        cout<<a<<" ";
    }
    return 0;
}
