#include <iostream>
#include <vector>
#include <sstream>
#include <iomanip>
using namespace std;

int main() {
    string line;
    getline(cin, line); // 读取整行输入

    stringstream ss(line);
    vector<int> input;

    int byte;
    while (ss >> hex >> byte) {
        input.push_back(byte);
    }

    // 获取原始报文长度
    int original_len = input[0];

    // 输出转义后的报文
    vector<int> output;
    output.push_back(0); // 占位，稍后填入实际长度

    output.push_back(input[1]); // 第一个字节(长度)不转义，但作为数据也需保留
    for (int i = 2; i < input.size(); ++i) {
        if (input[i] == 0x0A) {
            output.push_back(0x12);
            output.push_back(0x34);
        } else if (input[i] == 0x0B) {
            output.push_back(0xAB);
            output.push_back(0xCD);
        } else {
            output.push_back(input[i]);
        }
    }

    // 更新长度（包括长度字节本身）
    output[0] = output.size();

    // 输出结果
    for (size_t i = 0; i < output.size(); ++i) {
        if (i > 0) cout << " ";
        cout << uppercase << hex << setw(2) << setfill('0') << output[i];
    }
    cout << endl;

    return 0;
}

