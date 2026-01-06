#include<iostream>
#include<stack>
#include<string>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>res;
        string str="";
        for(int i=0;i<s.size();i++)
        {
            if(res.empty() || s[i]!=res.top()) res.push(s[i]);
            else res.pop()
        }
        while(!res.empty())
        {
            str=res.top()+str;
            res.pop();

        }
        return str;
    }
};
