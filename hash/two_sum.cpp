// 在 Two Sum 問題中，當我們讀取到陣列中的某個數值 
// data[i] 時，我們需要知道陣列中是否還有另一個數值等於 target - data[i]（即補數）。
#include<bits/stdc++.h>
using namespace std;

vector<int> two_sum(vector<int>& data, int target){
    unordered_map<int,int> num_map;

    for(int i = 0; i < data.size(); i++){
        int complement = target - data[i];

        if(num_map.find(complement) != num_map.end()){
            return {num_map[complement], i};
        }

        num_map[data[i]] = i;
    }

    return {};
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, target;
    if (cin >> n >> target) {
        vector<int> data(n);
        for(int i = 0; i < n; i++) {
            cin >> data[i];
        }

        vector<int> result = two_sum(data, target);

        if (!result.empty()) {
            cout << result[0] << " " << result[1] << "\n";
        }
    }

    return 0;
}