/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-08-23 16:31:11
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-08-23 16:57:01
 * @FilePath: \LEETCODE\小米test.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int T;
    cin >> T;
    while (T--) {
        int n;
        long long k;
        cin >> n >> k;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        int l = 0, r = n - 1;
        bool leftTurn = true;
        long long sunk = 0;

        while (l <= r && k > 0) {
            if (leftTurn) {
                if (a[l] <= k) {
                    k -= a[l];
                    sunk++;
                    l++;
                } else break;
            } else {
                if (a[r] <= k) {
                    k -= a[r];
                    sunk++;
                    r--;
                } else break;
            }
            leftTurn = !leftTurn;
        }

        cout << sunk << "\n";
    }
    return 0;
}
