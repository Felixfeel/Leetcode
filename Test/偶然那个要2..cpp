/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-17 19:14:53
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-17 19:15:00
 * @FilePath: \LEETCODE\偶然那个要2..cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> matrix;

    string line;
    for (int i = 0; i < n; ++i) {
        cin >> line;
        matrix.push_back(line);
    }

    if (n == 0 || matrix.empty()) {
        cout << 0 << endl;
        return 0;
    }

    int rows = n;
    int cols = matrix[0].size();
    vector<vector<int>> dp(rows, vector<int>(cols, 0));
    int maxSide = 0;

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (matrix[i][j] == '1') {
                if (i == 0 || j == 0) {
                    dp[i][j] = 1; // 第一行或第一列只能是1
                } else {
                    dp[i][j] = min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]}) + 1;
                }
                maxSide = max(maxSide, dp[i][j]);
            }
        }
    }

    cout << maxSide * maxSide << endl;
    return 0;
}

