#include<bits/stdc++.h>
using namespace std;

int max_sum_fixed_window(vector<int>& arr, int m){
    int length = arr.size();

    int local_sum = 0;
    int recorder = 0;
    for(int i = 0; i < m; i++){
        local_sum += arr[i];
        recorder = local_sum;
    } 

    //for(int i = 0; i < length - m + 1 ; i++){
    //    local_sum = local_sum - arr[i] + arr[i + m - 1];
    for(int i = 1; i < length - m + 1 ; i++){
        local_sum = local_sum - arr[i -1] + arr[i + m - 1];
        if(local_sum > recorder){
            recorder = local_sum;
        }
    }

    return recorder;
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

    int result = max_sum_fixed_window(data, m);
    cout << "The biggest summation is \n" << result; 
    return result;
}