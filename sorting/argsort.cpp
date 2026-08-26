#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main()
{
    std::vector<int> array = {9, 4, 8, 7};

    std::vector<size_t> indices(array.size());
    // 建立從 0 到 size-1 的索引陣列
    std::iota(indices.begin(), indices.end(), 0);

    // 根據 array 內的數值，對 indices 進行由小到大的排序
    std::sort(indices.begin(), indices.end(), [&array](size_t i1, size_t i2) {
        return array[i1] < array[i2];
    });

    // 輸出排序後的索引結果
    for (auto v : indices) {
        std::cout << v << " ";
    }
    std::cout << std::endl;

    return 0;
}