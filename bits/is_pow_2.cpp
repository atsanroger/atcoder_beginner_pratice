// 題目

// 給一個整數n，判斷它是不是2的次方（1, 2, 4, 8, 16...）。

// n = 16 → true（2^4）
// n = 18 → false
// n = 1  → true（2^0）

#include<bits/stdc++.h>
using namespace std;

bool is_power_of_two(int N){
    // 0和誰and都是誰
    // 0 & (0-1) == 0 但是0不是pow of 2
    if (N <= 0) return false;
    // 用 & 不是 &&，而且要加括號確保先算AND
    // 不然會先比 (N-1) == 0 
    if( (N & (N-1)) == 0){
        return true;
    }
    return false;
}

int main(){
    int N;
    cout << "Tell me the input:" << endl;
    cin >> N;

    bool result = is_power_of_two(N);
    cout << result << endl;
}