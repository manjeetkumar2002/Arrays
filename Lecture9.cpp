// 1: Peak Index in a Mountain Array: https://leetcode.com/problems/peak-in...
// 2: Find Minimum in Rotated Sorted Array: https://leetcode.com/problems/find-mi...
// 3: Search in Rotated Sorted Array: https://leetcode.com/problems/search-...
// 4: Kth Missing Positive Number: https://leetcode.com/problems/kth-mis...
#include<vector>
#include<iostream>
using namespace std;
// problem1: Peak Index in a Mountain Array:
int peakIndexInMountainArray(vector<int>& arr) {
    int start = 0;
    int end = arr.size()-1;
    int index;
    while(start<=end){
        // int mid = start+(end-start)/2;
        // formula 2
        int mid = end + (start-end)/2;
        if(arr[mid]>arr[mid-1] and arr[mid]>arr[mid+1]){
            index = mid;
            break;
        }
        else if(arr[mid]>arr[mid-1]){
            start = mid+1;
        }
        else{
            // end = mid;
            // formula2
            end = mid-1;
        }
    }
    return index;
}

//problem2. Find Minimum in Rotated Sorted Array
int findMin(vector<int>& nums) {
    // if array is rotated then both parts are increasing order
    // check with the help of first element in which part you are
    int start = 0;
    int end = nums.size()-1;
    int result=nums[0];
    while(start<=end){
        int mid = start+(end-start)/2;
        if(nums[0]<nums[mid]){
            start = mid+1;
        }
        else if(nums[0]>nums[mid]){
            result = nums[mid];
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }

    return result;

}
// problem3 : Search in Rotated Sorted Array:
int search(vector<int>& nums, int target) {

        int start = 0;
    int end = nums.size()-1; 
    int index = -1;

    while(start<=end){
        int mid = start+(end-start)/2;

        if(nums[mid]==target){
            index = mid;
            break;
        }
        // left sorted part
        else if(nums[0]<=nums[mid]){
            if(target>=nums[start] and target<=nums[mid]){
                end = mid-1;
            }
            else{
                start = mid + 1;
            }
        }
        // right sorted part
        else{
            if(target<=nums[end] and target>=nums[mid]){
                start = mid+1;
            }
            else{
                end = mid - 1;
            }
        }
    }
    return index;
    }

// problem4: Kth Missing Positive Number
int findKthPositive(vector<int>& arr, int k) {
    int start = 0;
    int end = arr.size()-1;
    int ans = arr.size();
    while(start<=end){
        int mid = start + (end-start)/2;

        if(arr[mid]-mid-1>=k){
            ans = mid;
            end = mid-1;
        }
        else{
            start = mid + 1;
        }
    }
    return ans+k;
}