// 題目

// 給你一個字串 s，只包含小寫英文字母。你想找出這個字串中，
// 不包含重複字元的最長連續子字串的長度。

// s = "abcabcbb" → 答案：3（"abc"）
// s = "bbbbb"    → 答案：1（"b"）
// s = "pwwkew"   → 答案：3（"wke"）

// SLIDING WINDOW with Hash table

int find_diff_len(vector<char>& data){
    
    int ans = 0;
    int len = data.size();
    vector<int> count(26,0);
    
    int L = 0;
    for(int R = 0; R < len; R++){
        count[data[R] - 'a']++;
        if( count[data[R] - 'a'] > 1){
            
        }


    }
    return ans;
}


int main(){
    
    int n;
    cout << "Tell me the length of input" << endl;
    cin >> n;
    vector<char> letter(n);

    for(int i = 0; i< n ; i++){
        cin >> letter[i];
    }

    int ans = find_diff_len(data);
    cout << ans << endl;

}