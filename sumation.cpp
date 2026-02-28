#include <iostream>
using namespace std;

int summarr(int arr[ ] , int n)
{
    if (n==0)
        return 0;

    return arr[n-1] + summarr(arr , n-1);
}
int main()
{
    
    int n;
    cout << "pleas enter num elemnts: ";
    cin >> n;
    int arr[n];
    for(int i=0 ; i<n ;i++)
    {
    cout <<"pleas enter elemnts index "<<i<<": ";
    cin >>arr[i];
    }
    cout << summarr(arr,n);
}