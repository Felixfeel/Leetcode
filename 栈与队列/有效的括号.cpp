/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-16 01:05:12
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-01 17:01:13
 * @FilePath: \LEETCODE\栈\有效的括号.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

#include<iostream>
#include<stack>
#include<string>
using namespace std;

class Solution{
public:
    bool isValid(string s)
    {
        stack<char>res;

        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='[') res.push(']');
            else if(s[i] == '{') res.push('}');
            else if(s[i] == '(') res.push(')');
            else if(res.empty() || res.top()!=s[i]) return false;
            else
            {
                res.pop();
            }
        }
        return res.empty();
    }
};


bool isValid(string s) {
    stack<char> st;
    unordered_map<char, char> pairs = {{')','('}, {']','['}, {'}','{'}};
    for (char c : s) {
        if (pairs.count(c)) {
            if (st.empty() || st.top() != pairs[c]) return false;
            st.pop();
        } else {
            st.push(c);
        }
    }
    return st.empty();
}



int main()
{
    Solution s;
    string str = "(){}[]";
    bool flag = s.isValid(str);

    cout<<flag<<endl;
}