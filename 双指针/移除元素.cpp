#include<iostream>
#include<vector>
using namespace std;
class Solution{
public:
    int removeElement(vector<int>&nums,int target)
    {
        int slow=0;
        int fast =0;
        while(fast != nums.size())
        {
            if(nums[fast] != target)
            {
                nums[slow++] = nums[fast++];
            }
            else
            {
                fast++;
            }
        }

        return slow;
    }

};

int main()
{
    Solution s;
    vector<int>nums{2};
    int val =s.removeElement(nums,2);
    std::cout<< val << std::endl;


    for(auto a:nums)
    {
        cout<<a<<endl;
        
    }
}



