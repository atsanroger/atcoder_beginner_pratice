#include<bits/stdc++.h>
using namespace std;

// 題目：Stock Span Problem

// 給你連續幾天的股價 prices，對每一天，計算它的「span」
// ——span的定義是：從當天往回數（包含當天自己），
// 連續幾天的股價都小於或等於當天股價，遇到某天股價比當天高就停止。

// 範例：
// prices = [100, 80, 60, 70, 60, 75, 85]
// 輸出：[1, 1, 1, 2, 1, 4, 6]


vector<int> array_mask(vector<int>& data){

    vector<int> result(data.size(),-1);
    vector<int> idx;
    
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

    return result
}