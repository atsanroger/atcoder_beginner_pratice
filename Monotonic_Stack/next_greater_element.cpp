#include <bits/stdc++>
using namespace std;

// 給一個整數陣列 nums，對陣列中每一個元素，找出它右邊第一個比它大的數。
// 如果不存在，該位置回傳 -1。

// 範例：
// nums = [2, 1, 2, 4, 3]
// 輸出：[4, 2, 4, -1, -1]

// （解釋：2 右邊第一個比它大的是 4；1 右邊第一個比它大的是 2；
// 第二個 2 右邊第一個比它大的是 4；4 右邊沒有更大的，-1；3 右邊沒有，-1）

vector<int> array_mask(vector<int>& data){

    vector<int> result(data.size(),-1);
    vector<int> idx;
    
    // Time complexity O(N)
    for(int i = 0 ; i < data.size(); i++){
        // while( /* 空格A：stack不是空的，而且 data[i] 比 stack最上面對應的值 大 */ ){
        //     // 空格B：這裡要做兩件事——填result、pop掉stack最上面
        // }
        // // 空格C：這裡要做一件事——把當前的i塞進stack
        while( !idx.empty() && data[i] > data[idx.back()]){
            result[idx.back()] = data[i];
            idx.pop_back();
        }
        idx.push_back(i);
    }

    return result;
}

int main(){

    int n;
    cout << "Tell me the data size" << "";
    cin >> n;

    vector<int> data(n);
    cout << "Give me the array" << "";
    for(int i = 0; i < n; i++){
        cin >> data[i];
    }

    vector<int> result(n);
    result = array_mask(data);

    for(int i = 0; i < n; i++){
        cout << result[i] << "";
    }
}