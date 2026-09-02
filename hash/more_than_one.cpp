// 題目

// 給一個整數陣列，找出第一個「出現超過一次」的數字
//（也就是陣列裡從左到右掃，第一個讓你發現"這個數字我看過"的那個數字）。如果沒有重複，回傳-1。

// arr = [2, 5, 3, 5, 8, 2]
// 答案：5（因為掃到第二個5時，5是第一個被發現重複的數字，比2先發現）

// arr = [1, 2, 3, 4]
// 答案：-1（沒有任何重複）

#include<bits/stdc++.h>
using namespace std;

int first_duplicate(vector<int>& data){

    int len = data.size();
    unordered_set<int> seen;

    for(int i = 0; i < len; i++){
        if(seen.count(data[i])) return data[i];
        seen.insert(data[i]);
    }

    return -1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    while (cin >> n) {
        vector<int> data(n);
        
        for (int i = 0; i < n; i++) {
            cin >> data[i];
        }
        
        cout << first_duplicate(data) << "\n";
    }

    return 0;
}