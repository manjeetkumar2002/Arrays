// 1: Finding Missing and Repeating Elements: https://practice.geeksforgeeks.org/pr...
// 2: Count Frequency of Element: https://practice.geeksforgeeks.org/pr...
// 3: Majority ELement: https://leetcode.com/problems/majorit...
#include<iostream>
#include<vector>
using namespace std;
// problem 1 : Find the Missing and Repeating element
// Given an unsorted array arr[] of size n, containing elements from the range 1 to n, it is known that one number in this range is missing, and another number occurs twice in the array, find the both numbers.
// method 1 : Brute force -> tc o(n2) 
vector<int> findTwoElementBrute(vector<int>& arr) {
    // check the count of every element 
    int n = arr.size();
    int missing=-1;
    int repeating=-1;
    for(int i=1;i<=n;i++){
        // check the count of num i
        int count = 0;
        for(int j=0;j<n;j++){
            if(arr[j]==i) count++;
        }
        if(count==0){
            missing = i;
            break;    
        }
    }

    for(int i=1;i<=n;i++){
        // check the count of num i
        int count = 0;
        for(int j=0;j<n;j++){
            if(arr[j]==i) count++;
        }
        if(count==2){
            repeating = i;
            break;    
        }
    }
    return {repeating,missing};
}

// method 2 : using count array tc->O(n) and sc->O(n)
vector<int> findTwoElementCount(vector<int>& arr) {
    // check the count of every element 
    int n = arr.size();
    int missing=-1;
    int repeating=-1;
    vector<int> count(n+1,0);
    for(int i=0;i<n;i++){
        count[arr[i]]++;
    }

    for(int i=1;i<=n;i++){
        if(count[i]==0){
            missing = i;
        }
        if(count[i]==2){
            repeating=i;
        }
    }
    return {repeating,missing};
}

// method 3 : optimized approach 
vector<int> findTwoElementEncoding(vector<int>& arr) {
    int n = arr.size();
    int missing=-1;
    int repeating=-1;

    // Convert each value from range [1, n] to a zero-based index [0, n-1].
    for(int i=0;i<n;i++){
        arr[i]--;
    }

    // Encode each element's frequency at its index by adding n.
    // arr[i] % n gives the original index even after n is added multiple times.
    for(int i=0;i<n;i++){
        arr[arr[i]%n]+=n;
    }

    // arr[i] / n is the frequency of element i + 1.
    // A frequency of 0 identifies the missing element, and 2 identifies the repeating element.
    for(int i=0;i<n;i++){
        if(arr[i]/n==0){
            missing = i+1;
        }
        if(arr[i]/n==2){
            repeating = i+1;
        }
    }
    return {repeating,missing};
}
int main(){
    // concept used in first 2 problem 
    // Concept : How to store 2 number at a single place 
    int num = 2;
    int count = 6; 
    // Given a array which contain element from range is 0 to 99 , in which 2 is occur 6 times
    int a = num + count * 100;

    cout<<"a : "<<a<<endl;

    cout<<"num : "<<a%100<<endl;
    cout<<"count : "<<a/100<<endl;

    //problem 1 : Find the Missing and Repeating element
    vector<int> arr = {4, 3, 6, 2, 1, 1, 7};

    cout << "Array: ";
    for(int value : arr) {
        cout << value << " ";
    }
    cout << endl;

    vector<int> bruteArr = arr;
    vector<int> countArr = arr;
    vector<int> encodingArr = arr;

    vector<int> bruteResult = findTwoElementBrute(bruteArr);
    vector<int> countResult = findTwoElementCount(countArr);
    vector<int> encodingResult = findTwoElementEncoding(encodingArr);

    cout << "Brute force      -> Repeating: " << bruteResult[0]
         << ", Missing: " << bruteResult[1] << endl;
    cout << "Count array      -> Repeating: " << countResult[0]
         << ", Missing: " << countResult[1] << endl;
    cout << "Value encoding   -> Repeating: " << encodingResult[0]
         << ", Missing: " << encodingResult[1] << endl;
} 