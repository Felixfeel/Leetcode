#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void rotate(vector<int>& nums, int k) {
    int n = nums.size();
    k = k % n;  // 防止 k > n

    reverse(nums.begin(), nums.end());                 // 全部翻转
    reverse(nums.begin(), nums.begin() + k);           // 翻转前 k 个
    reverse(nums.begin() + k, nums.end());             // 翻转剩下的
}

int main() {
    vector<int> nums = {1,2,3,4,5,6,7};
    int k = 3;
    rotate(nums, k);

    for (int num : nums) cout << num << " ";  // 输出: 5 6 7 1 2 3 4
    cout << endl;

    return 0;
}
