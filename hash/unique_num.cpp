// 題目

// 給一個整數陣列，除了一個數字只出現一次之外，其餘每個數字都出現恰好兩次，找出那個只出現一次的數字。

// arr = [4, 1, 2, 1, 2] → 答案：4
// arr = [2, 2, 1] → 答案：1

#include<bits/stdc++.h>
using namespace std;

int find_single(vector<int>& data) {
    
    int len = data.size();
    unordered_map<int, int> count;

    for(int i =0; i < len; i++){
        count[data[i]]++;
    } 

    for(int i = 0; i < len; i++){
       if(count[data[i]] == 1){
            return data[i];
       }
    }

    return -1;
}

int main(){
    int n;
    cout << "Tell me the length of data";
    cin >> n;


    vector<int> data(n);
    cout << "Give me the input data";
    for(int i = 0; i < n ; i++){
        cin >> data[i];
    }

    int ans = find_single(data);

    cout << ans << endl;

}