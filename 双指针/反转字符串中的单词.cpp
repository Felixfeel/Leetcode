/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-08-19 23:52:11
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-08-21 23:11:28
 * @FilePath: \LEETCODE\双指针\反转字符串中的单词.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

 #include<iostream>
 #include<vector>
 #include<string>
 using namespace std;

 class Solution {
public:
    void removeExtrawords(string &s)
    {
        int slow = 0;
        int fast = 0;
        for(;fast<s.size();fast++)
        {
            if(s[fast]!=' ')
            {
                if(slow!=0) s[slow++]=' ';
                while(fast< s.size() && s[fast] !=' ')
                {
                    s[slow++] = s[fast++];
                }
            }
        }
        s.resize(slow);

    }

    void reverse(string &s,int start,int end)
    {
        int left = start;
        int right = end;
        while(left < right)
        {
            if(left<right)
            {
                auto tmp = s[right];
                s[right]= s[left];
                s[left] = tmp;
                left++;
                right--;

            }
        }
    }

    string reverseWords(string s) {
        removeExtrawords(s);
        reverse(s,0,s.size()-1);
        int start = 0;

        for(int i = 0;i<=s.size();i++) //!!!!!等于大小 将最后一个单词反转要求
        {
            if(s[i]==' ' || i == s.size())
            {
                reverse(s,start,i-1);
                start = i+1;
            }
        }
        return s;
    }
};



