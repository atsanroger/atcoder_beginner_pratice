// 3-Sum Problem:
// Problem Statement: Given an array nums of n integers, 
// find all unique triplets in the array which gives the sum of zero.

// Example:
// Input: nums = [-1, 0, 1, 2, -1, -4]
// Output: [[-1, -1, 2], [-1, 0, 1]]

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& data){
    vector<vector<int>> result;
    int len = data.size();
    
    // sorting, O(n log n)
    sort(data.begin(), data.end());
}