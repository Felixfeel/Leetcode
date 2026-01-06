/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-03-31 19:48:53
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-14 19:01:46
 * @FilePath: \LEETCODE\哈希表\字母异位词分组.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
using namespace std;

 class Solution
{
public:
    vector<vector<string>>groupAnagrams(vector<string>& strs)
    {
        unordered_map<string,vector<string>>map;

        for(auto &str:strs)
        {
            string cout(26,0);
            for(auto & m:str)
            {
                cout[m-'a']++;
            }
            map[cout].push_back(str);
        }

        vector<vector<string>>result;
        for(auto& s:map)
        {
            result.push_back(s.second);
        }

        return result;

    }


};

int main()
{
    Solution s;
    vector<string>str{"eat", "tea", "tan", "ate", "nat", "bat"};
    vector<vector<string>>res = s.groupAnagrams(str);
    for(auto& str:res)
    {
        for(auto& a:str)
        {
            cout<<a<<" ";
        }
        std::cout<<endl;
    }

    return 0;
}
// #include<iostream>
// #include<vector>
// #include<string>
// #include<unordered_map>

// using namespace std;

// class Solution {
//     public:
//         vector<vector<string>> groupAnagrams(vector<string>& strs) {
//             unordered_map<string,vector<string>>nummap;

//             for(auto &str:strs)
//             {
//                 string cout(26,0);
//                 for(auto& a:str)
//                 {
//                     cout[a-'a']++;
//                 }
//                 nummap[cout].push_back(str);
//             }

//             vector<vector<string>> result;

//             for(auto&it:nummap)
//             {
//                 result.push_back(it.second);
//             }
//             return result;
//         }
//     };


// int main() {

//         Solution s;
//         vector<string>strs{"eat", "tea", "tan", "ate", "nat", "bat"};
//         vector<vector<string>>result=s.groupAnagrams(strs);

//         for(auto&str:result)
//         {
//             for(auto&a:str)
//             {
//                 cout<<a<<" ";
//             }
//             std::cout<<endl;
//         }

//         return 0;
//     }