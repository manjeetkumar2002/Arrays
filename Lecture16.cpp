// problem 1 : search element in 2d array
#include<iostream>
using namespace std;
bool search(int arr[][3], int rows, int cols, int target){
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if(arr[i][j]==target) return true;
        }
        
    }
    return false;
}
// problem2 :print the 2d array
void printMatrix(int arr[][3],int rows,int cols){
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
// problem3 : Add two matrix
void addMatrix(int a1[][3], int a2[][3], int result[][3], int rows, int cols){
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            result[i][j] = a1[i][j]+a2[i][j];
        }
    }
} 
// problem4 : Return the row index with max sum
int MaxSumRow(int arr[][3],int rows,int cols){
    int index = -1;
    int sum = INT64_MIN;
    for (int i = 0; i < rows; i++)
    {   int total = 0;
        for (int j = 0; j < cols; j++)
        {
            total+=arr[i][j];
        }
        if(total>sum){
            sum = total;
            index = i;
        }
    }
    return index;
}
int main(){
    int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    cout << search(arr, 3, 3, 5);

}