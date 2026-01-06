#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    vector<int> A = {1, 2, 2, 3, 4, 5};
    vector<int> B = {2, 4, 1, 2, 3};

    // 使用 set 自动去重
    set<int> setA(A.begin(), A.end());
    set<int> setB(B.begin(), B.end());

    set<int> result;  

    for (int user : setA) {
        if (setB.count(user)) {
            result.insert(user);
        }
    }

    for (auto it = result.begin(); it != result.end(); ++it) {
        if (it != result.begin()) cout << ",";
        cout << *it;
    }
    cout << endl;

    return 0;
}
