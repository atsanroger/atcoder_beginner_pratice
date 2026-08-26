// 考題26：位元運算 — 兩個數字的二進位表示法有幾個bit不同

// 限時15分鐘，允許Google，禁止AI。

// 題目

// 給兩個整數x和y，計算它們的二進位表示法中，
// 有幾個位置的bit不一樣
// 這叫做"漢明距離"，Hamming Distance）。

// x = 1 (0001), y = 4 (0100)
// 答案：2（第0位不同：1 vs 0；第2位不同：0 vs 1）

#include<bits/stdc++.h>
using namespace std;

int hamming_distance(int x, int y){
    
    int n = x^y;
    int count = 0;
    for (; n != 0; n = n >> 1) {
        count += (n & 1);   // 檢查最右邊那一位是不是1
    }
    return count;
}

int hamming_v2(int x, int y) {
    int n = x ^ y;
    int count = 0;
    for (; n != 0; n = n & (n-1)) {
        count++;
    }
    return count;
}

int main(){
    int X,Y;
    cout << "Tell me the input:" << endl;
    cin >> X;
    cin >> Y;

    int result = hamming_v2(X,Y);
    cout << result << endl;
}