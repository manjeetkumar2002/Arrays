// 1: Allocate minimum number of pages: https://practice.geeksforgeeks.org/pr...
// 2: The Painter's Partition Problem: https://practice.geeksforgeeks.org/pr...
// 3: Capacity To Ship Packages Within D Days: https://leetcode.com/problems/capacit...
// 4: Koko Eating Bananas: https://leetcode.com/problems/koko-ea...
// 5: Split Array Largest Sum: https://practice.geeksforgeeks.org/pr...
#include <iostream>
#include <vector>
using namespace std;
// problem 1 : using linear search
int findPages(vector<int> &arr, int k)
{

    if (k > arr.size())
        return -1;

    int minPages = *max_element(arr.begin(), arr.end());
    int maxPages = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        maxPages += arr[i];
    }

    for (int maxAllowedPages = minPages; maxAllowedPages <= maxPages; maxAllowedPages++)
    {

        int studentCount = 1;
        int currentStudentPages = 0;

        // Distribute books among students
        for (int i = 0; i < arr.size(); i++)
        {

            currentStudentPages += arr[i];

            if (currentStudentPages > maxAllowedPages)
            {
                currentStudentPages = arr[i];
                studentCount++;
            }
        }

        if (studentCount <= k)
        {
            return maxAllowedPages;
        }
    }

    return -1;
}
// problem 1 :using binary search
int findPages(vector<int> &arr, int k)
{

    if (k > arr.size())
        return -1;

    int minPages = *max_element(arr.begin(), arr.end());
    long long int maxPages = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        maxPages += arr[i];
    }

    long long int ans = -1;
    while (minPages <= maxPages)
    {
        long long int maxAllowedPages = minPages + (maxPages - minPages) / 2;
        // distribute the books
        int studentCount = 1;
        long long int currentStudentPages = 0;

        // Distribute books among students
        for (int i = 0; i < arr.size(); i++)
        {

            currentStudentPages += arr[i];

            if (currentStudentPages > maxAllowedPages)
            {
                currentStudentPages = arr[i];
                studentCount++;
            }
        }

        if (studentCount <= k)
        {
            ans = maxAllowedPages;
            maxPages = maxAllowedPages - 1;
        }
        else
        {
            minPages = maxAllowedPages + 1;
        }
    }
    return ans;
}

// problem 2 : 

// problem 3 : A conveyor belt has packages that must be shipped from one port to another within days days.

// The ith package on the conveyor belt has a weight of weights[i]. Each day, we load the ship with packages on the conveyor belt (in the order given by weights). We may not load more weight than the maximum weight capacity of the ship.

// Return the least weight capacity of the ship that will result in all the packages on the conveyor belt being shipped within days days.