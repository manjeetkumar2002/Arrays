// vector in c++
#include<iostream>
#include<vector>
using namespace std;
int main(){
    //1. How to declare a vector
   
    // vector<int> v;

    // //2. How to insert values in a vector
    // vector<int> v(5); // vector of size 5 => empty vector

    // vector<int> v(5,2); // vector of size 5 with all values to be 2 => {2,2,2,2,2}

    // vector<int> a;
    // a.push_back(1);
    // a.push_back(2);
    // a.push_back(3);
    // //3. Different ways to initialize vector
    // vector<int> v = {1,2,3,4,5};

    // vector<int> v(5);

    // for(int i=0;i<5;i++){
    //     cin>>v[i];
    // }
    // dynamic size 
    // allowed in vector
    int n = 5;
    // vector<int> v(n);

    // // dynamic size of array
    // int * arr = new int[n];
    // // static array
    // int arr[100];
    int arr[n]; // not allowed
}