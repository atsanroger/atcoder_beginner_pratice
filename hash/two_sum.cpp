#include<bits/stdc++.h>
using namespace std;

// 给定一个整数数组 nums 
// 和一个整数目标值 target，请你在该数组中找出 和为目标值 target  的那 两个 整数，
// 并返回它们的数组下标。

// 你可以假设每种输入只会对应一个答案，
// 并且你不能使用两次相同的元素。

// 你可以按任意顺序返回答案。


// 在 Two Sum 問題中，當我們讀取到陣列中的某個數值 
// data[i] 時，我們需要知道陣列中是否還有另一個數值等於 target - data[i]（即補數）。
vector<int> two_sum(vector<int>& data, int target){
    unordered_map<int,int> num_map;

    for(int i = 0; i < data.size(); i++){
        int complement = target - data[i];

        if(num_map.find(complement) != num_map.end()){
            return {num_map[complement], i};
        }

        num_map[data[i]] = i;
    }

    return {};
}

int main() {
    // 最佳化輸入輸出速度 (競賽常見做法)
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, target;
    // 假設題目第一行輸入陣列大小 n 與目標值 target
    if (cin >> n >> target) {
        vector<int> data(n);
        // 讀取陣列元素
        for(int i = 0; i < n; i++) {
            cin >> data[i];
        }

        // 執行運算
        vector<int> result = two_sum(data, target);

        // 輸出結果
        if (!result.empty()) {
            cout << result[0] << " " << result[1] << "\n";
        }
    }

    return 0;
}