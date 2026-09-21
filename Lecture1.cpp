#include<iostream>
using namespace std;

// problem1 : find minimum
int minimum(int arr[],int n){
    if(n==0) return -1;

    int smallest = INT64_MAX;
    for(int i=0;i<n;i++){
        smallest = min(smallest,arr[i]);
    }

    return smallest;
}
// problem2 : find maximum
int maximum(int arr[],int n){
    if(n==0) return -1;

    int largest = INT64_MIN;
    for(int i=0;i<n;i++){
        largest = max(largest,arr[i]);
    }

    return largest;
}
int main(){
    // 5 ways to insert elements in a array

    int arr1[5] = {1,2,3,4,5};
    int arr2[] = {1,2,3,4,5};

    int arr3[5];
    for(int i=0;i<5;i++){
        cin>>arr3[i];
    }

    int arr4[5] = {1,2}; // rest of values contain garbage values

    int arr5[5] = {0}; // create {0,0,0,0,0} , only works for zero

    // printing a array 
    for(int i=0;i<5;i++){
        cout<<arr1[i];
    }
}
