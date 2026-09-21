// Linear Search: https://practice.geeksforgeeks.org/pr...
// Reverse array
// Second Maximum: https://practice.geeksforgeeks.org/pr...
// Missing Number: https://practice.geeksforgeeks.org/pr...
// fibonacci series
// Cyclic Rotate: https://practice.geeksforgeeks.org/pr...

#include<iostream>
using namespace std;


// problem1 : Linear Search
int LinearSearch(int arr[],int n,int target){
    // for(int i=0;i<n;i++){
    //     if(arr[i]==target){
    //         return i;
    //     }
    // }
    // return -1;

    int index = -1;
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            index = i;
            break;
        }
    }
    return index;
}
//problem2: reverse array
void reverse(int arr[],int n){
    for(int i=0;i<n/2;i++){
        swap(arr[i],arr[n-1-i]);
    }
}
// problem3: second maximumn
int secondLargest(int arr[],int n){
    if(n==0) return -1;
    if(n==1) return arr[0];
    // using two iterations
    // int firstMax = INT64_MIN;
    // for(int i=0;i<n;i++){
    //     firstMax = max(arr[i],firstMax);
    // }

    // int secondMax = INT64_MIN;
    // for(int i=0;i<n;i++){
    //     if(arr[i]!=firstMax){
    //         secondMax = max(arr[i],secondMax);
    //     }
    // }

    // using single iteration
    int firstMax = INT64_MIN;
    int secondMax = INT64_MIN;

    for (int i = 0; i < n; i++)
    {
        if(arr[i]>firstMax){
            secondMax = firstMax;
            firstMax = arr[i];
        }
        else if(arr[i]>secondMax && arr[i]!=firstMax){
            secondMax = arr[i];
        }
    }
    
    return secondMax;
}
// problem4 : Missing Number (1<=arr[i]<=N)

int missingNo(int arr[],int n){
    int sum = (n * (n+1))/2;

    int arrsum = 0;
    for (int i = 0; i < n; i++)
    {
        arrsum+=arr[i];
    }
    return sum - arrsum;
}

// problem5 : fibonacci series
int nthFibonacciDigit(int n){
    if(n<2) return n;

    int arr[n]={0,1};

    for(int i=2;i<n;i++){
        arr[i] = arr[i-1]+arr[i-2];
    }
    // nth digit present at n-1 th index
    return arr[n-1];
}

//problem6 Cyclic Rotate
void rotate(int arr[],int n){
    if(n==0) return;

    int last = arr[n-1];

    for(int i=n-2;i>=0;i--){
        arr[i+1]=arr[i];
    }

    arr[0] = last;

}

int main(){
    int arr[6] = {1,2,3,4,5,6};
    reverse(arr,6);
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
}