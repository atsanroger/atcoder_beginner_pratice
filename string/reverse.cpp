#include<bits/stdc++.h>
using namespace std;

// 給一個字串，裡面是用空格分隔的單字，把每個單字內部的字母順序反轉，但單字的順序不變。

// 輸入："hello world"
// 輸出："olleh dlrow"

// 輸入："the sky is blue"
// 輸出："eht yks si eulb"
#include <iostream>
#include <string>

using namespace std;

string reverse_each_word(string s) {
    int start = 0;
    int n = s.length();
    
    // 跑到 n (包含字串結尾 \0)
    for (int i = 0; i <= n; ++i) {
        if (i == n || s[i] == ' ') {
            // 手動反轉 start 到 i-1 的字母
            int left = start;
            int right = i - 1;
            while (left < right) {
                // 交換左右兩邊的字元
                swap(s[left], s[right]);
                left++;
                right--;
            }
            // 將 start 移到下一個單字的開頭
            start = i + 1;
        }
    }
    
    return s;
}

int main() {
    string test1 = "hello world";
    cout << "輸入：\"" << test1 << "\"" << endl;
    cout << "輸出：\"" << reverse_each_word(test1) << "\"\n" << endl;

    string test2 = "the sky is blue";
    cout << "輸入：\"" << test2 << "\"" << endl;
    cout << "輸出：\"" << reverse_each_word(test2) << "\"" << endl;

    return 0;
}