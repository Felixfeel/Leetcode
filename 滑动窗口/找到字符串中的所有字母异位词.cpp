#include<iostream>
#include<vector>

using namespace std;

class Solution
{
public:
    vector<int> findAnagrams(string s, string p)
    {
        vector<int>count(26,0);
        vector<int>result;

        for(auto& a: p)
        {
            count[a-'a']++;
        }

        for(int left=0,right=0;right<s.size();right++)
        {
            count[s[right]-'a']--;
            if(count[s[right]-'a']<0)   //需要更新滑动窗口
            {
                while(count[s[right]-'a']<0)
                {
                    count[s[left]-'a']++;
                    left++;
                }
            }

            if(right-left+1==p.size()) 
            {
                result.push_back(left);
            }
            
        }

        return result;
        
    }
};

int main()
{
    Solution s;
    string str ="cbaebabacd",p="abc";
    vector<int>res =s.findAnagrams(str,p);

    for(auto& a:res)
    {
        cout<<a<<" ";
    }

    return 0;

}