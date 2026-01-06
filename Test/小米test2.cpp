#include <bits/stdc++.h>
using namespace std;

int n, k;
vector<long long> h;

bool check(long long d) {
    int ops = 0;
    long long L = h[0], R = h[0]; // 当前允许的高度范围
    for (int i = 1; i < n; i++) {
        long long newL = h[i] - d, newR = h[i] + d;
        // 区间扩展：前一个范围加上d
        L -= d; R += d;
        // 取交集
        L = max(L, newL);
        R = min(R, newR);
        if (L > R) {
            // 区间为空，必须修改一次
            ops++;
            // 修改 h[i] 为前一个区间的某个值，这样新区间就 = newL,newR
            L = newL;
            R = newR;
        }
        if (ops > k) return false; // 提前剪枝
    }
    return ops <= k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        cin >> n >> k;
        h.resize(n);
        for (int i = 0; i < n; i++) cin >> h[i];

        long long left = 0, right = 2e9, ans = -1;
        while (left <= right) {
            long long mid = (left + right) / 2;
            if (check(mid)) {
                ans = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
