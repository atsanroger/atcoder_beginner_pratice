// 題目

// 給一個字串，判斷它是不是回文（palindrome，正著讀和反著讀都一樣）。

// "level" → true（l-e-v-e-l，正反一樣）
// "hello" → false
// "a"     → true（單一字元，一定是回文）

#include<bits/stdc++.h>
using namespace std;

bool is_palindrome(string s){

    int length = s.length();

    for(int i =0; i < length /2 ; i++){
        if(s[i] != s[s.size() - 1 - i]){
            return false;
        }
    }
    return true;
}

int main(){

    string word;
    cout << "Fill in the word you wanna test: \n";

    while(cin >> word){
        if (is_palindrome(word)) {
            cout << "\"" << word << "\" -> true" << endl;
        } else {
            cout << "\"" << word << "\" -> false" << endl;
        }
    }
}