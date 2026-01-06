#include<vector>
#include<queue>

using namespace std;

class Solution {
    public:

    class compare {

        public:
        bool operator()(const int&a,const int &b)
        {
            return a > b;  
        }
    };

        int findKthLargest(vector<int>& nums, int k) {

            priority_queue<int,vector<int>,compare>pir_que;

            for(int i=0; i<nums.size(); i++) {
                pir_que.push(nums[i]);
                if(pir_que.size()>k)
                {
                    pir_que.pop();
                }

            }
            int result =pir_que.top();
            
            return result;
        }
           
    };