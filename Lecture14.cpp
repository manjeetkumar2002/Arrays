// 1: Kadane's Algorithm: https://practice.geeksforgeeks.org/pr...
// 2: Maximum Difference between 2 element: https://www.geeksforgeeks.org/maximum...
// (We only have article for 2nd problem, so solve it on your local compiler)
// 3: Maximum prefix sum for a given range: https://practice.geeksforgeeks.org/pr...
// 4: Equal Sums: https://practice.geeksforgeeks.org/pr...
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

// problem 1 : find prefix sum array
vector<int> prefixSum(vector<int>&arr){
    int n = arr.size();
    vector<int> prefix(n);
    prefix[0] = arr[0];

    for (int i = 1; i < n; i++)
    {
        prefix[i] = arr[i]+prefix[i-1];
    }
    return prefix;
}
// problem2 : find suffix sum array
vector<int> suffixSum(vector<int>&arr){
    int n = arr.size();
    vector<int> suffix(n);
    suffix[n-1] = arr[n-1];

    for (int i = n-2; i >=0; i--)
    {
        suffix[i] = arr[i]+suffix[i+1];
    }
    return suffix;
}
//problem3: find all subarrays
vector<vector<int>> findAllsubarray(vector<int>&arr){
    vector<vector<int>> subarrs;

    for(int startIdx=0;startIdx<arr.size();startIdx++){
        for (int endingIdx = 0; endingIdx < arr.size(); endingIdx++)
        {   vector<int> temp;
            for (int i = startIdx; i <=endingIdx; i++)
            {
                temp.push_back(arr[i]);
            }
            subarrs.push_back(temp);
        }
    }
    
    return subarrs;
}
// problem4 : Divide array in 2 subarrays with equal sums
bool canSplit(vector<int>& arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        int sum1=0;
        int sum2=0;
        // part1 sum from 0 to ith index
        for (int  j = 0; j <=i; j++)
        {
            sum1+=arr[j];
        }
        // part2 sum from i+1 to nth index
        for (int  j = i+1; j <n; j++)
        {
            sum2+=arr[j];
        }
        if(sum1==sum2) return true;
    }
    return false; 
}
// problem4 : approach 2 using prefix sum
bool canSplit(vector<int>& arr){
    int totalSum = 0;
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        totalSum+=arr[i];
    }
    int prefixSum = 0;
    for (int i = 0; i < n-1; i++)
    {
        prefixSum+=arr[i];

        if(prefixSum == totalSum-prefixSum){
            return true;
        }
    }

    return false;
}
// problem5 :only works for when all positive elements
int maxSubarraySum(vector<int> &arr) {
    int maxi = INT64_MIN;
    int n=arr.size();
    for(int i=0;i<n;i++){
        int prefix = 0;
        // all subarrays starting from ith index
        for (int  j=i;j < n; j++)
        {
            prefix+=arr[j];
            maxi = max(prefix,maxi);
        }
    }

    return maxi;

}
// problem5 : using kadane's algorithm
int maxSubarraySum(vector<int> &arr) {
    int maxi = INT64_MIN;

    int prefixSum = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        prefixSum+=arr[i];
        maxi = max(prefixSum,maxi);
        if(prefixSum<0){
            prefixSum=0;
        }
    }
    return maxi;
}
// problem6 Maximum Difference between 2 element
// Given an array of integers, the task is to find the maximum difference between any two elements such that larger element appears after the smaller number.  We mainly need to find maximum difference in an inversion (larger before smaller)
// Note: If no such pair exists, return -1.
int maxDiff(vector<int> &arr) {
    // We can solve this problem using two loops. In the outer loop, pick elements one by one and in the inner loop calculate the difference of the picked element with every other element in the array and compare the difference with the maximum difference calculated so far.  
    int n = arr.size();

	int ans = -1;
	for (int i=0; i<n; i++) {
	    for (int j=i+1; j<n; j++) {
	        
	        // If arr[j] > arr[i]
	        if (arr[j] > arr[i]) {
	            ans = max(ans, arr[j] - arr[i]);
	        }
	    }
	}
	
	return ans;
}

int maxDiff(vector<int> &arr) {
    // The idea is to keep track of the minimum element encountered so far while iterating through the array and calculate the difference between the current element and this minimum. If the current element is smaller than the minimum seen so far, update the minimum; otherwise, calculate the difference and keep track of the maximum difference found.
    int n = arr.size();
    int minSoFar = arr[0];
	int ans = -1;
	for (int i=1; i<n; i++) {
	    if(arr[i]>minSoFar){
            ans = max(ans,arr[i]-minSoFar);
        }
        else{
            minSoFar = arr[i];
        }
	}
	
	return ans;
}
int main(){
    vector<int> arr = {1,2,3,4,5};
    // prefixSum(arr);
    // suffixSum(arr);
    findAllsubarray(arr);
}