#include <iostream>
#include <vector>
#include <algorithm>

// 針對特定位數 (exp) 執行的 Counting Sort
// exp 可能是 1 (個位), 10 (十位), 100 (百位)...
void counting_sort_by_digit(std::vector<int>& arr, int exp) {
    int n = arr.size();
    std::vector<int> output(n);
    std::vector<int> count(10, 0); // 10 進位，Key 的範圍是 0~9

    // 階段一：統計當前位數的出現頻率
    for (int i = 0; i < n; ++i) {
        int digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    // 階段二：計算 Exclusive Prefix Sum (Offset)
    std::vector<int> offset(10, 0);
    int current_offset = 0;
    for (int k = 0; k < 10; ++k) {
        offset[k] = current_offset;
        current_offset += count[k];
    }

    // 階段三：穩定放置元素 (Stable Placement)
    for (int i = 0; i < n; ++i) {
        int digit = (arr[i] / exp) % 10;
        int dest_idx = offset[digit];
        output[dest_idx] = arr[i];
        offset[digit]++;
    }

    // 將當前位數排序好的結果寫回原陣列
    arr = output;
}

// 主 Radix Sort 函式
void radix_sort(std::vector<int>& arr) {
    if (arr.empty()) return;

    // 1. 找出最大值，確定最高需要排到第幾位
    int max_val = *std::max_element(arr.begin(), arr.end());

    // 2. 從個位數 (exp = 1) 開始，依序對每個位數做 Counting Sort
    for (int exp = 1; max_val / exp > 0; exp *= 10) {
        counting_sort_by_digit(arr, exp);
    }
}

int main() {
    std::vector<int> data = {170, 45, 75, 90, 802, 24, 2, 66};

    radix_sort(data);

    std::cout << "Sorted array: ";
    for (int x : data) {
        std::cout << x << " ";
    }
    std::cout << "\n";

    return 0;
}