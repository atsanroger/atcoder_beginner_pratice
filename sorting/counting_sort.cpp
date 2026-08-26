#include <iostream>
#include <vector>

struct Element {
    int key;      // 用於排序的鍵值 (假設 key >= 0)
    char value;   // 附帶的資料
};

// Standard Counting Sort (維持 Stable Sort 特性)
std::vector<Element> counting_sort(const std::vector<Element>& input, int max_key) {
    int n = input.size();
    
    // 階段一：統計頻率 (Count)
    std::vector<int> count(max_key + 1, 0);
    for (int i = 0; i < n; ++i) {
        count[input[i].key]++;
    }

    // 階段二：計算 Exclusive Prefix Sum (Offset)
    std::vector<int> offset(max_key + 1, 0);
    int current_offset = 0;
    for (int k = 0; k <= max_key; ++k) {
        offset[k] = current_offset;
        current_offset += count[k];
    }

    // 階段三：依據 Offset 放置元素
    std::vector<Element> result(n);
    for (int i = 0; i < n; ++i) {
        int k = input[i].key;
        int dest_idx = offset[k];
        result[dest_idx] = input[i];
        offset[k]++; // 更新該鍵值的下一個放置位置
    }

    return result;
}

int main() {
    // 測試資料：key 介於 0 到 2 之間
    std::vector<Element> data = {
        {1, 'A'},
        {0, 'B'},
        {2, 'C'},
        {1, 'D'}
    };

    int max_key = 2;
    std::vector<Element> sorted_data = counting_sort(data, max_key);

    // 印出結果
    for (const auto& elem : sorted_data) {
        std::cout << "Key: " << elem.key << ", Value: " << elem.value << "\n";
    }

    return 0;
}


// for(int i = 0; i < 87; i+=1)