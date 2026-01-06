
#include <iostream>
#include <vector>

int main() {
    const int total_children = 100;
    const int count_limit = 9;  

    std::vector<int> children;
    for (int i = 1; i <= total_children; ++i) {
        children.push_back(i);  
    }

    int index = 0;       
    int count = 0;       // 报数计数器
    std::vector<int> out_order; // 存储出圈顺序

    while (!children.empty()) {
        count++;
        if (count == count_limit) {
            out_order.push_back(children[index]);
            children.erase(children.begin() + index);
            count = 0; 
        } else {
            index = (index + 1) % children.size(); 
        }


        if (index >= children.size()) {
            index = 0;
        }
    }

    for (size_t i = 0; i < out_order.size(); ++i) {
        std::cout << out_order[i];
        if (i != out_order.size() - 1) std::cout << ", ";
    }
    std::cout << std::endl;

    return 0;
}
