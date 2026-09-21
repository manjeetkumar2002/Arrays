// 1: Segregate 0s and 1s: https://practice.geeksforgeeks.org/pr...
// 2: Two Sum : https://leetcode.com/problems/two-sum...
// 3: Pair With Given Difference: https://www.interviewbit.com/problems...
// 4: Product Pair: https://practice.geeksforgeeks.org/pr...

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// problem1 :yt solutions
void segregate0and1(vector<int> &arr){
    // aproach 1: sort the array
    // sort(arr.begin(),arr.end()); // O(nlogn)

    // approach 2 : count no of 0 and count no of 1 and then replace the array
    //  int count0 = 0;
    //  int count1 = 0;
    //  for(int i:arr){
    //      if(i==0) count0++;
    //      else count1++;
    //  }
    //  int i=0;
    //  while(count0--){
    //      arr[i++]=0;
    //  }
    //  while(count1--){
    //      arr[i++] = 1;
    //  }

    // approach3 : two pointers
    int start = 0;
    int end = arr.size() - 1;

    while (start < end)
    {
        if (arr[start] == 0)
        {
            start++;
        }
        else
        {
            if (arr[end] == 0)
            {
                swap(arr[start], arr[end]);
                start++;
                end--;
            }
            else
            {
                end--;
            }
        }
    }
}

// problem 1 : my approach
void segregate0and1(vector<int> &arr)
{
    // two pointers
    int start = 0;
    int end = arr.size() - 1;

    while (start < end)
    {
        while (start < end and arr[start] == 0)
            start++;
        while (start < end and arr[end] == 1)
            end--;

        if (start < end)
        {
            swap(arr[start], arr[end]);
        }
    }
}
// problem 2: Two Sum ->array is sorted
vector<int> twoSum(vector<int> &arr, int target)
{
    // brute force -> check all possible pairs
    vector<int> ans;
    // for (int i = 0; i < arr.size(); i++)
    // {
    //     for (int j = i+1; j < arr.size(); j++)
    //     {
    //         if(arr[i]+arr[j]){
    //             ans.push_back(arr[i]);
    //             ans.push_back(arr[j]);
    //             break;
    //         }
    //     }

    // }

    // approach 2: using binary search for second element

    // for (int i = 0; i < arr.size(); i++)
    // {
    //     int start = i+1;
    //     int end = arr.size()-1;
    //     int x = target - arr[i];
    //     int index = -1;
    //     while (start<=end)
    //     {
    //         int mid = start+(end-start)/2;
    //         if(arr[mid]==x){
    //             index= mid;
    //             break;
    //         }
    //         else if(arr[mid]>x){
    //             end = mid-1;
    //         }
    //         else{
    //             start = mid+1;
    //         }
    //     }
    //     if(index!=-1 && arr[i]+arr[index]==target){
    //         ans.push_back(arr[i]);
    //         ans.push_back(arr[index]);
    //         break;
    //     }
    // }

    // approach 3 : two pointer
    int start = 0;
    int end = arr.size() - 1;

    while (start <= end)
    {
        int sum = arr[start] + arr[end];
        if (sum == target)
        {
            ans.push_back(arr[start]);
            ans.push_back(arr[end]);
            break;
        }
        else if (sum < target)
        {
            start++;
        }
        else
        {
            end--;
        }
    }

    return ans;
}

// problem 3: Pair With Given Difference
bool pairDiff(vector<int> &arr, int target)
{
    // approach 1: brute force
    // approach 2: using binary search

    // approach 3: using two pointers
    if (target < 0)
        target *= -1; // make it positive ,because array is sorted it always give positive difference, if a pair is making this target value , the its negative also possible , just substract in different way

    // both pointer moves in same direction
    int start = 0;
    int end = 1;

    while (end < arr.size())
    {
        int diff = arr[end] - arr[end];
        if (diff == target)
        {
            return true;
        }
        else if (diff > target)
        {
            start++;
        }
        else
        {
            end--;
        }
    }

    return false;
}
// problem 4: Product Pair
bool isProduct(vector<int> &arr, long long target)
{
    sort(arr.begin(), arr.end());
    // code here
    int start = 0;
    int end = arr.size() - 1;

    while (start < end)
    {
        long long int product = 1LL * arr[start] * arr[end];
        if (product == target)
        {
            return true;
        }
        else if (product < target)
        {
            start++;
        }
        else
        {
            end--;
        }
    }

    return false;
}