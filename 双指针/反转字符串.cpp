#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


class Solution {
public:
    void reverseString(vector<char>& s) {
        int left =0;
        int right =s.size()-1;

        while(left<right)
        {
            char tmp = s[right];
            s[right] = s[left];
            s[left] = tmp;
            right--;
            left++;
        }

        return;

    }
};