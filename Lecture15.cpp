// 1: Trapping Rain Water: https://leetcode.com/problems/trappin...
// 2: 3 SUM: https://practice.geeksforgeeks.org/pr...
// 3: 4 SUM :https://practice.geeksforgeeks.org/pr...
// 4: Array 3 Pointers: https://www.interviewbit.com/problems...
#include <iostream>
#include <vector>
using namespace std;
// problem 1 : Trapping rain water
int trap(vector<int> &height){
    int n = height.size();
    vector<int> leftMax(n), rightMax(n);
    leftMax[0] = 0;
    for (int i = 1; i < height.size(); i++)
    {
        leftMax[i] = max(height[i - 1], leftMax[i - 1]);
    }

    rightMax[n - 1] = 0;
    for (int i = n - 2; i >= 0; i--)
    {
        rightMax[i] = max(height[i + 1], rightMax[i + 1]);
    }

    // calculate the water
    int water = 0;
    for (int i = 0; i < n; i++)
    {
        int minHeight = min(leftMax[i], rightMax[i]);
        if (minHeight - height[i] > 0)
        {
            water += minHeight - height[i];
        }
    }

    return water;
}
// optimize approach
int trap(vector<int>&height){
    // find the max value index (maxBuilding)
    int n = height.size();
    int index = 0;
    int maxHeight = height[0];
    int water = 0;
    for(int i=0;i<n;i++){
        if(height[i]>maxHeight){
            maxHeight = height[i];
            index = i;
        }
    }

    // calculate water for left portion 
    int leftMax = 0;
    for(int i=0;i<index;i++){
        if(leftMax>height[i]){
            water+= leftMax- height[i];
        }
        else{
            leftMax = height[i];
        }
    }
    // calculate water for right portion 
    int rightMax = 0;
    for(int i=n-1;i>index;i--){
        if(rightMax>height[i]){
            water+= rightMax- height[i];
        }
        else{
            rightMax = height[i];
        }
    }
    return water;
}
// problem 2 : 3sum
bool find(vector<int>&arr,int start,int end,int target){
    while(start<end){
        int sum = arr[start] + arr[end];
        if(sum==target) return true;
        else if(sum<target) start++;
        else end--;
    }
    return false;
}
bool hasTripletSum(vector<int> &arr, int target) {
    sort(arr.begin(),arr.end());
    for(int i=0;i<arr.size()-2;i++){
        int start = i+1;
        int end = arr.size()-1;
        int sum = target - arr[i];
        // apply two sum find remaining 2 elements
        if(find(arr,start,end,sum)){
            return true;
        }
    }

    return false;
        
}
// problem3 : 4sum
bool fourSum(vector<int>& arr, int x) {
    sort(arr.begin(),arr.end());
    for(int i=0;i<arr.size()-3;i++){
        for(int j=i+1;j<arr.size()-2;j++){
            int start = j+1;
            int end = arr.size()-1;
            int sum = x - arr[i]-arr[j];
        // apply two sum find remaining 2 elements
            if(find(arr,start,end,sum)){
                return true;
            }
        }
       
    }

    return false;
}