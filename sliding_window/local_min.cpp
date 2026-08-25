#include<bits/stdc++.h>
using namespace std;

// Problem: Given an array, 
// find the smallest subarray with a sum greater than a given value X.

// 找長度需要維護當前的sum以及長度
int local_min(vector<int>& data, int k){

    int length = data.size();
    int local_sum = 0;
    int start = 0;
    int window = 0;
    int min_window = length + 1;  

    for(int end = 0; end < length; end++){
        local_sum += data[end];
        // shrink the window for the left
        // when the local_sum is greater than k
        // should be while
        while(local_sum > k){
        // 「狀態改變」跟「使用狀態」的先後順序不能搞錯
        // 這裡的視窗 [start, end] 此刻保證合法(sum>k)，要在改變状態"前"記錄
        // 錯誤示範(我一開始寫的): 先 local_sum-=data[start]; start++; 才算window
        //   → 這樣記錄到的是"縮完之後"的新視窗，這個新視窗的sum可能已經<=k了
        //   → 反例: [1,4,4] k=6, 縮到剩[4]時sum=4<=6，卻被誤記錄成合法答案
            window = end - start + 1;
            min_window = min(window, min_window);
            local_sum -= data[start];
            start++;
        }
    }

    return (min_window != length + 1) ? min_window : -1;
}

int main(){

    int n;
    cout << "Tell me the size of array";
    cin >>n;

    vector<int> data(n);

    int m;
    cout << "Tell me the maximum";
    cin >>m;
    
    cout << "Tell me the data";
    for(int i =0; i< n; i++){
        cin >> data[i];
    }

    int result;
    result = local_min(data, m);

    cout << result << "" ;

    return 0;
}