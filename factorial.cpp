#include <iostream>
using namespace std;

int fact(int n)
{
    if (n==0 || n==1)
    return 1;

    return n* fact(n-1);
}
int main()
{
    int n;
    cout << "enter number: ";
    cin >> n;

   cout << "factorial "<< n <<" : "<<fact(n);
}