#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main()
{
    std::vector<int> array = {9,4,8,7};

    std::vector<size_t> indices(array.size());
    // make a array from 0 to end-1
    std::iota(indices.begin(), indices.end(), 0);

    std::sort(indices.begin(), indices.end(), [&array](size_t i1, size_t i2) {
        return array[i1] < array[i2];
    });

    for (auto v : indices)
        std::cout << v << " ";
    std::cout << std::endl;
}

