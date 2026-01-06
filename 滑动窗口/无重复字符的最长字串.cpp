#include<iostream>
#include<vector>

using namespace std;

class Solution
{
public:
    int lengthOfLongestSubstring(string s)
    {
        int maxlen = 0;
        vector<int>pos(128,-1);
        for(int i=0,j=0;i<s.size();i++)
        {
            j = max(j,pos[s[i]]+1);  //更新左边界的值
            maxlen = max(maxlen,i-j+1);
            pos[s[i]]=i;   //记录更新位置

        }

        return maxlen;
    }

};

int main()
{
    Solution s;
    string str ="bbbbb";
    int length = s.lengthOfLongestSubstring(str);

    cout<<length<<endl;
}