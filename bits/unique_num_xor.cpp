// 題目

// 給一個整數陣列，除了一個數字只出現一次之外，其餘每個數字都出現恰好兩次，找出那個只出現一次的數字。

// arr = [4, 1, 2, 1, 2] → 答案：4
// arr = [2, 2, 1] → 答案：1

// XOR（^）有幾個關鍵性質：


#include<bits/stdc++.h>
using namespace std;

int find_single_xor(vector<int> &data){

    int len = data.size();
    int accum = 0;

    // x ^ x = 0        （任何數字跟自己XOR，結果是0）
    // x ^ 0 = x         （任何數字跟0 XOR，結果不變）
    // XOR 滿足交換律和結合律（順序不影響結果）

    for(int i = 0; i < len; i++){
        accum ^= data[i];
    }

    return accum;
}

int main(){
    int n;
    cout << "Tell me the length of data" << endl;
    cin >> n;


    vector<int> data(n);
    cout << "Give me the input data" << endl;
    for(int i = 0; i < n ; i++){
        cin >> data[i];
    }

    int ans = find_single_xor(data);

    cout << ans << endl;
}