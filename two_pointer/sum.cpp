#include<bits/stdc++.h>
using namespace std;

vector<int> two_sum(const vector<int>& sorted_array, int target_value){

    int L = 0;
    //int R = sorted_array.size();
    int R = sorted_array.size() -1;

    while(L < R){
        int sum = sorted_array[L] + sorted_array[R];
        
        if(sum == target_value){
            return {L,R};
        }else if(sum < target_value){
            L++;
        }else{
            R--;
        }
    }
    return {};

}

int main(){

    int n;
    cout << "Tell me the size of array:";
    cin >> n;

    vector<int> sorted_array(n);

    cout << "Tell me the number";
    for(int i = 0; i < n; i++){
        cin >> sorted_array[i]; 
    }

    int target_value;
    cout << "Tell me your targer number \n";
    cin >> target_value;

    vector<int> result = two_sum(sorted_array, target_value);

    if (!result.empty()) {
        cout << "Index is confirmed: " << result[0] << " and " << result[1] << "\n";
    } else {
        cout << "No legal result is found\n";
    }    
    return 0;
}