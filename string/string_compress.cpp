// 輸入："aabcccccaaa"
// 輸出："a2b1c5a3"（因為 "a2b1c5a3" 長度8，比原本"aabcccccaaa"長度11短）

// 輸入："abc"
// 輸出："abc"（壓縮後會變成"a1b1c1"長度6，比原本"abc"長度3還長，所以回傳原字串）

#include <bits/stdc++.h>
using namespace std;

string compress_string(string s){
    
    string compressed;
    compressed.reserve(s.length());
    int start = 0;

    for(int i = 0; i < s.length();  i++){
        if(i + 1 == s.length() || s[i] != s[i + 1]){ // Dont forgot to check the boundary
            string counter_str = to_string(i - start +1);
            if(compressed.length() + 1 + counter_str.length() >= s.length()){
                return s;
            }
            compressed += s[start];
            compressed += counter_str;
            start = i + 1;
        }
    }

    return compressed;
}

int main(){

    string input;
    cout << "Fill in the word you wanna test: \n";
    while (getline(cin, input)) {
        cout << "Result: " << compress_string(input) << "\n\n";
        cout << "Fill in the word you wanna test (or Ctrl+C to exit): \n";
    }

}