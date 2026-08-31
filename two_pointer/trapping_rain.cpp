// Leetcode 042
// Given n non-negative integers representing an elevation map 
// where the width of each bar is 1, compute how much water it can trap after raining.

// Input: height = [0,1,0,2,1,0,1,3,2,1,2,1]
// Output: 6
// Explanation: The above elevation map (black section) 
// is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. 
// In this case, 6 units of rain water (blue section) are being trapped.

// Example 2:

// Input: height = [4,2,0,3,2,5]
// Output: 9

// Constraints:

// n == height.length
// 1 <= n <= 2 * 104
// 0 <= height[i] <= 105

#include<bits/stdc++.h>
using namespace std;

int collected_rain(vector<int>& height){

    int length = height.size();
    vector<int> leftmax(length,0);
    vector<int> rightmax(length,0);

    leftmax[0] = height[0];
    for(int i = 1; i < length;i++){
        leftmax[i] = max(height[i], leftmax[i - 1]);
    }

    rightmax[length - 1] = height[length - 1];
    for(int i = length - 2; i >= 0; i--){
        rightmax[i] = max(height[i], rightmax[i + 1]);
    }

    int accum_rain = 0;
    for(int i = 0; i < length; i++){
        accum_rain += min(rightmax[i], leftmax[i]) - height[i];
    }

    return accum_rain;
    
}

int collected_rain_twopointer(vector<int>& height){
    int left = 0, right = height.size() - 1;
    int leftMax = 0, rightMax = 0;
    int accum_rain = 0;

    while(left < right){
        leftMax = max(leftMax, height[left]);
        rightMax = max(rightMax, height[right]);

        if(leftMax < rightMax){
            accum_rain += leftMax - height[left];
            left++;
        } else {
            accum_rain += rightMax - height[right];
            right--;
        }
    }

    return accum_rain;
}

int main(){
    
    ios_base::sync_with_stdio(false); // No sync of prinf/cin,cout
    cin.tie(NULL); // No flush

    int n;
    if(cin >> n){
        vector<int> height(n);
        for(int i = 0; i < n; i++){
            cin >> height[i];
        }
        cout << collected_rain(height) << "\n";
        cout << collected_rain_twopointer(height) << "\n";
    }

    return 0;
}
