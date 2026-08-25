// 題目

// 給一個陣列和一個整數k，把陣列往右旋轉k個位置。

// arr = [1, 2, 3, 4, 5, 6, 7], k = 3
// 輸出：[5, 6, 7, 1, 2, 3, 4]

#include<bits/stdc++.h>
using namespace std;

void rotate_array(vector<int>& data, int k) {
    int n = data.size();
    vector<int> result(n);

    for (int i = 0; i < n; i++) {
        int new_pos = (i + k) % n; 
        result[new_pos] = data[i];       
    }

    data = result;
}

int main(){

    int n, k;
    cout << "Fill in the length of data \n";
    cin >> n;

    cout << "Fill in the length of rotation \n";
    cin >> k;
    
    vector<int> data(n);
    cout << "Fill in the data array \n";
    for(int i = 0; i < n; i++){
        cin >> data[i];
    }

    rotate_array(data, k);

    for(int i = 0; i < n; i++){
        cout << data[i];
    }
}