// Binary Search problems
// 1: Find First and Last Position of Element in Sorted Array
// : https://leetcode.com/problems/find-fi...
// 2: Search Insert Position: https://leetcode.com/problems/search-...
// 3: Sqrt(x): https://leetcode.com/problems/sqrtx/d...
// 4: Kth Missing Positive Number: https://leetcode.com/problems/kth-mis...
// 5: Count the Zeros: https://practice.geeksforgeeks.org/pr...[]=0&category[]=Searching&sortBy=submissions
// 6: Number of occurrence: https://practice.geeksforgeeks.org/pr...
// 7: Cube root of a number: https://practice.geeksforgeeks.org/pr...
#include<iostream>
#include<vector>
using namespace std;
// problem1 Find First and last position of element in sorted array
int firstOccurence(int arr[],int n,int target){
    int start = 0;
    int end = n-1;
    int index = -1;
    while(start<=end){
        int mid = start+(end-start)/2;

        if(arr[mid]==target){
            index = mid;
            end = mid-1;
        }
        else if(target>arr[mid]){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return index;
}

int lastOccurence(int arr[],int n,int target){
    int start = 0;
    int end = n-1;
    int index = -1;
    while(start<=end){
        int mid = start+(end-start)/2;

        if(arr[mid]==target){
            index = mid;
            start = mid+1;
        }
        else if(target>arr[mid]){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return index;
}

// problem2: Search Insert Position
int searchInsert(int arr[],int n,int target){
    int start = 0;
    int end = n-1;
    int index = n;
    while(start<=end){
        int mid = start+(end-start)/2;
        if(arr[mid]>target){
            index = mid;
            end = mid-1;
        }
        else{
            start=mid+1;
        }
    }
    return index;
}

// problem3: Sqrt(x)
int mySqrt(int x){
    if(x<2) return x;
    int start = 1;
    int end = x;
    int index;
    while(start<=end){
        int mid = start+(end-start)/2;

        // if(mid * mid ==  x){
        //     index = mid;
        //     break;
        // }
        // else if(mid*mid>x){
        //     end = mid-1;

        // }
        // else{
        //     index = mid;
        //     start=mid+1;
        // }

        // mid * mid can be overflow mid can be INT_MAX * INT_MAX
        if(mid ==  x/mid){
            index = mid;
            break;
        }
        else if(mid>x/mid){
            end = mid-1;

        }
        else{
            index = mid;
            start=mid+1;
        }
    }
    return index;
}

// problem4 :Kth Missing Positive Number
// Given an array arr of positive integers sorted in a strictly increasing order, and an integer k.
// Return the kth positive integer that is missing from this array.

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
// problem5: Count the Zeros
int countZeroes(int arr[],int n) {
    //  [1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0] // descending order
    int start = 0;
      int end =n-1;
      int index = n;
      int target = 0;
      while(start<=end){
          int mid = start+(end-start)/2;

          if(arr[mid]==target){
              index = mid;
              end = mid-1;
          }
          else if(target<arr[mid]){
              start = mid+1;
          }
          else{
              end = mid-1;
          }
      }
    return n-index;        
}
// problem 6 count Occurence or No of occurence
int countFreq(int arr[],int n, int target) {
    return lastOccurence(arr,n,target) - firstOccurence(arr,n,target) + 1;
}

// problem 7 Cube root of a number
int cubeRoot(int x){
    if(x<2) return x;
    int start = 1;
    int end = x;
    int index;
    while(start<=end){
        int mid = start+(end-start)/2;

        if(mid ==  x/(mid*mid)){
            index = mid;
            break;
        }
        else if(mid>x/(mid*mid)){
            end = mid-1;

        }
        else{
            index = mid;
            start=mid+1;
        }
    }
    return index;
}