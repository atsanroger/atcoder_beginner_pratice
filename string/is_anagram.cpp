#include <bits/stdc++.h>
using namespace std;

// 題目

// 給兩個字串 s 和 t，判斷 t 是不是 s 的變位詞（anagram，也就是用完全相同的字母、只是排列順序不同組成的）。

// s = "anagram", t = "nagaram" → true
// s = "rat", t = "car" → false

bool is_anagram(string s, string t){

    if(s.length() != t.length()){
        return false;
    }

    vector<int> count_s(26,0);
    vector<int> count_t(26,0);

    for(int i = 0 ; i < s.length(); i ++){
        count_s[s[i]-'a']++;
    }

    for(int i = 0 ; i < t.length(); i ++){
        count_t[t[i]-'a']++;
    }

    return (count_s == count_t) ? true : false; 
}

int main(){

    string s,t;
    cout << "Tell me the word which you wanna compare \n";

    while( cin >> s  >>t){
        if (is_anagram(s, t)) {
            cout << s << " and " << t << " are anagrams (true)\n";
        } else {
            cout << s << " and " << t << " are not anagrams (false)\n";
        }
    } 

}