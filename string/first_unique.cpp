// 限時20分鐘，允許Google，禁止AI。

// 題目

// 給一個字串s，找出第一個「只出現一次」的字元，回傳它的index。如果不存在，回傳-1。

// s = "leetcode" → 答案：0（'l'是第一個只出現一次的字元）
// s = "loveleetcode" → 答案：2（'v'是第一個只出現一次的字元，因為l和e都出現多次）
// s = "aabb" → 答案：-1（沒有任何字元只出現一次）
#include<bits/stdc++.h>
using namespace std;

int the_first_unique(string S, int target){
    int len = S.length();
    vector<int> count(26,0);

    for(int i = 0; i < len; i++){
        count[S[i] - 'a']++;
    }

    // for(int i = 0; i < 26; i++){
    //     if(count[i] == target){
    //         return i;
    //     }
    // }

    for(int i = 0; i < len; i++){
        if(count[S[i] - 'a'] == target){
            return i;
        }
    }

    return -1;
}

int main() {
    string input;
    int target;

    while (true) {
        cout << "Enter the string (or 'exit' to quit): ";
        if (!(cin >> input) || input == "exit") break;

        cout << "Enter target count: ";
        if (!(cin >> target)) break;

        int index = the_first_unique(input, target);
        cout << "Result index: " << index << "\n\n";
    }

    return 0;
}