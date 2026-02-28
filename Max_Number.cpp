#include <iostream>
using namespace std;

int findMax(int arr[], int n)
{
    if(n == 1) // Base Case
        return arr[0];

    int maxInRest = findMax(arr+1, n-1); // Recursive Call

    return (arr[0] > maxInRest) ? arr[0] : maxInRest;
}

int main()
{
    int arr[] = {10,50,30,70,20};
    int n = 5;

    cout << "Max number is: " << findMax(arr,n);
}