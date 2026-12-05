#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
// problem1 : Aggressive cows using linear search
int aggressiveCows(vector<int> &arr, int k){

    // code here
    if (k > arr.size())
        return -1;
    int ans = 1;
    sort(arr.begin(), arr.end());
    // check for every minimum distance
    // it is possible to place the cows
    // if not break from the loop other check next min distance because
    // we want to find the max distance value
    for (int i = 1; i <= INT64_MAX; i++)
    {
        // firt cow is always place at first position
        int count = 1;
        int pos = arr[0];
        // place the remaining cows
        for (int j = 1; j < arr.size(); j++)
        {
            if (pos + i <= arr[j])
            {
                count++;
                pos = arr[j];
            }
        }
        if (count < k)
        {
            break;
        }
        else
        {
            ans = i;
        }
    }

    return ans;
}
// problem 1 : aggressive cows using the binary search
int aggressiveCows(vector<int> &arr, int k) {

        // code here
        if(k>arr.size()) return -1;
        int ans = 1;
        sort(arr.begin(),arr.end());
        int start = 1;
        int end = arr[arr.size()-1] - arr[0];
        while(start<=end){
            int mid = start + (end - start)/2;
            // firt cow is always place at first position
            int count = 1;
            int pos = arr[0];
            // place the remaining cows
            for(int j=1;j<arr.size();j++){
                if(pos+mid<=arr[j]){
                    count++;
                    pos = arr[j];
                }
            }
            if(count<k){
                end = mid-1;
            }
            else{
                ans = mid;
                start = mid + 1;
            }
            
        }
        
        return ans;
    }

// problem 2 : koko eating banana

 int kokoEat(vector<int>& arr, int k) {
        int ans = 1;
        
        for(int i=1;i<=INT64_MAX;i++){
            int time = 0;
            
            for(int j=0;j<arr.size();j++){
                time += arr[j]/i;
                
                if(arr[j]%i){
                    time++;
                }
            }
            
            if(time<=k){
                ans = i;
                break;
            }
        }
        return ans;
        
    }
// problem 2 : using binary search
 int kokoEat(vector<int>& arr, int k) {
        int ans = 1;
        int start = 0;
        int end = 0;

        for(int i=0;i<arr.size();i++){  
            start += arr[i];
            end = max(arr[i],end);
        }

        start = start/k; // minimum speed
        if(!start) start = 1;
        while(start<=end){
            int mid = start + (end - start)/2;
            int time = 0;
            
            for(int j=0;j<arr.size();j++){
                time += arr[j]/mid;
                
                if(arr[j]%mid){
                    time++;
                }
            }
            
            if(time<=k){
                ans = mid;
                end = mid - 1;
            }
            else{
                start = mid + 1;
            }
        }
        return ans;
        
    }