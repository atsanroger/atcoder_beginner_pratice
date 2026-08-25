#include<bits/stdc++.h>
using namespace std;

vector<int> max_window(vector<int>& arr){
    int length = arr.size();
    int local_sum = 0;

    if(m > length || m <=0){
        return{};
    }

    for (int R = 1; R < arr.size(); R++) {
        if (arr[R] > arr[R-1]) {
            // 遞增持續，不用動L
        } else {
            // 中斷了，L要跳到新的起點
            L = R;   // 不是L++，是直接設成R（新一段從這裡重新開始）
        }

        int current_len = R - L + 1;   // 用L、R直接算長度，不用另外維護一個累加變數
        if (current_len >= k) {
            return L;   // 找到了，回傳起點
        }
    }
}

int main(){

    int n;
    cout << "Tell me the size of array";
    cin >>n;

    vector<int> data(n);

    int m;
    cout << "Tell me the length of subset";
    cin >>m;
    
    cout << "Tell me the data";
    for(int i =0; i< n; i++){
        cin >> data[i];
    }

    vector<int> result(n - m + 1);
    result = max_sum_fixed_window(data, m);

    for(int i =0; i< n - m + 1; i++){
        cout << result[i] << ",";
    }
    return 0;
}