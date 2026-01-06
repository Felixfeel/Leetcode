/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-03-29 20:29:27
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-03-30 00:55:06
 * @FilePath: \LEETCODE\test.c
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>
#include<unordered_map>
#include<queue>
#include<string>
using namespace std;

class Solution {
public:
	class compare
	{
    public:
		//这里比较的传参不是很懂  :比较的是参数类型而不是整个vector  
		bool operator()(const pair<int,int>&a,const pair<int,int>&b)//定义一个小堆
		{
			return a.second >b.second;
		}
	};
	
    vector<int> topKFrequent(vector<int>& nums, int k) {
    	unordered_map<int,int>res;
    	for(int i=0;i<nums.size();i++)
    	{
    		res[nums[i]]++;
		}
		
		//定义优先级队列  一般是解决K个元素最大最小值问题
		priority_queue<pair<int,int>,vector<pair<int,int>>,compare>pir_que;


        //  for(auto it=res.begin();it!=res.end();it++)
        // {
        //     pir_que.push(*it);
        //     //pir_que.push(*it);
        //     if(pir_que.size()>k)
        //     {
        //         pir_que.pop();
        //     }
        // }
		
		auto it=res.begin();
		while(it!=res.end())
		{
			pir_que.push(*it);
			it++;
			
			if(pir_que.size()>k)
			{
				pir_que.pop();
			}
		}
		
		vector<int>result(k);
        //注意这是小堆 小到大
		for(int i=k-1;i>=0;i--)
		{
			result[i] = pir_que.top().first;
			pir_que.pop();
		}
		
		return result;
		
    }
};

int main()
{
	Solution s;
	vector<int>nums{1,1,1,2,2,3};
	vector<int>num = s.topKFrequent(nums,2);
	
	for(const auto &a :num)//const防止修改  &防止拷贝操作
	{
		std::cout<<a<<" ";
	}

	return 0;	
}