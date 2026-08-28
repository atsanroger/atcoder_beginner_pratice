// 題目

// 給你一個字串 s，只包含小寫英文字母。你想找出這個字串中，
// 不包含重複字元的最長連續子字串的長度。

// s = "abcabcbb" → 答案：3（"abc"）
// s = "bbbbb"    → 答案：1（"b"）
// s = "pwwkew"   → 答案：3（"wke"）

// SLIDING WINDOW with Hash table
#include<bits/stdc++.h>
using namespace std;

int longest_unique_substring(const string& data){
    
    int ans = 0;
    int len = data.length();
    //vector<int> count(26,0);
    vector<int> count(256,0);

    int L = 0;
    for(int R = 0; R < len; R++){
        count[data[R] - 'a']++;
        while(count[data[R] - 'a'] > 1){
            count[data[L] - 'a']--;
            L++;
        }
        ans = max(ans, R - L + 1); // why we need to compare ans and R-L+1?
    }
    return ans;
}


int main(){

    string letter;
    cout << "Enter the string:" << endl;
    cin >> letter;

    int ans = longest_unique_substring(letter);
    cout << ans << endl;
    return 0;
}