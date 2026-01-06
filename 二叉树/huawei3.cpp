/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-10-10 20:30:46
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-10-13 19:24:38
 * @FilePath: \LEETCODE\二叉树\huawei3.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 每个数字对应的LED数量
    int leds[10] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};
    int T;
    cin >> T;
    
    while (T--) {
        string N;
        cin >> N;
        long long sum = 0;
        for (char c : N) {
            sum += leds[c - '0'];
        }
        cout << sum << " leds" << '\n';
    }

    return 0;
}
