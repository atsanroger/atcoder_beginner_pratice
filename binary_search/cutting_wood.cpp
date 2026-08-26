#include <bits/stdc++.h>
using namespace std;

// 有 len 根木材，長度分別存在 data[0..len-1]（長度可以不同）。
// 你需要把每根木材切成若干段，每段長度必須是同一個正整數 L
// （所有木材共用同一個切割長度 L，切割次數不限，段數用 floor 計算，
//  例如長度8的木材、切割長度L=3，只能切出 floor(8/3)=2 段）。
// 給定一個目標段數 input，請找出：
//   在「所有木材切出的段數總和 >= input」的前提下，
//   這個共用切割長度 L 最大可以是多少？
//
// 例：data = [8, 5, 8], input = 5
//     L=4: floor(8/4)+floor(5/4)+floor(8/4) = 2+1+2 = 5 >= 5，可行
//     L=5: floor(8/5)+floor(5/5)+floor(8/5) = 1+1+1 = 3 <  5，不可行
//     答案：L=4

bool check(vector<int>& data, int mid, int input) {
    int sum = 0;
    for (int i = 0; i < data.size(); i++) {
        sum += data[i] / mid;   // C++整數除法自動floor，不用額外處理
    }
    return sum >= input;
}

int max_piece_length(vector<int>& data, int k){
    
    int left = 1;
    int right = *max_element(data.begin(), data.end());
    int ans = 0;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (check(data, mid, k)) {
            // mid可行，先記錄這個答案
            // 然後往哪邊繼續縮小範圍？
            ans = mid;
            left = mid +1;
            
        } else {
            // mid不可行，往哪邊縮小？
            right = mid -1;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    if (cin >> n >> k) {
        vector<int> data(n);
        for (int i = 0; i < n; i++) {
            cin >> data[i];
        }
        cout << max_piece_length(data, k) << "\n";
    }

    return 0;
}