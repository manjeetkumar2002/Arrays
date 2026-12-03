// vector in c++
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    //1. How to declare a vector
   
    vector<int> v;

    //2. How to insert values in a vector
    vector<int> v(5); // vector of size 5 => empty vector

    vector<int> v(5,2); // vector of size 5 with all values to be 2 => {2,2,2,2,2}

    vector<int> a;
    a.push_back(1);
    a.push_back(2);
    a.push_back(3);
    //3. Different ways to initialize vector
    vector<int> v = {1,2,3,4,5};

    vector<int> v(5);

    for(int i=0;i<5;i++){
        cin>>v[i];
    }
    // dynamic size 
    // allowed in vector
    int n = 5;
    vector<int> v(n);

    // dynamic size of array
    int * arr = new int[n];
    // static array
    int arr[100];
    int arr[n]; // its works but not allowed because stack has less memory space , user can insert large value

    //4. How to remove value from vector
    v.pop_back();
    v.clear();
    v.erase(v.begin()+2); // delete 2 index value

    //7. size of vector -> total number of elements
    cout<<v.size();

    //8. front(),back(),at(),empty()
    cout<<v.front()<<endl; //  first element
    cout<<v.back()<<endl; //  last element
    cout<<v.empty(); // true if v is empty

    //9. iterators in vector
    // iterator point to the index
    for(auto it = v.begin();it!=v.end();it++){
        cout<<*it<<endl;
    }
    // reverse printing
    for(auto it = v.rbegin();it!=v.rend();it--){
        cout<<*it<<endl;
    }

    // 10 easy way to print vector
    for(int i=0;i<v.size();i++){
        cout<<v[i];
    }

    for(auto i:v){
        cout<<i;
    }

    // 11. sorting in vector
    sort(v.begin(),v.end()); // ascending
    sort(v.begin(),v.end(),greater<int>()); // descending
    sort(v.rbegin(),v.rend()); // descending

    // 12 . how to insert a value at a index
    int value = 10;
    int index = 2;
    v.insert(v.begin()+index,value);

    // 13 copy vector
    vector<int> a={1,2,3,4};
    vector<int>b;
    b = a;
    
    // 14. binary search in vector
    int target = 10;
    bool found = binary_search(v.begin(),v.end(),target);

    // 15. how to find the index of search element
    auto it = find(v.begin(),v.end(),target);

    auto index = find(v.begin(),v.end(),target) - v.begin();

    // 16. count the occurence
    int cnt = count(v.begin(),v.end(),target);

    // 17. maximum element and minimum element
    // they returns iterator
    int maxi = *(max_element(v.begin(),v.end()));
    int mint = *(min_element(v.begin(),v.end()));
    
}