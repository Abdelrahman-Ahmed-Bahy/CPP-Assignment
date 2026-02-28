#include <iostream>
using namespace std;

void pyramid(int n, int row)
{
    if(row > n)   
        return;

    for(int i = 1; i <= n - row; i++)
        cout << " ";

    for(int i = 1; i <= 2*row - 1; i++)
        cout << "*";

    cout << endl;

    pyramid(n, row + 1);   
}

int main()
{
    int n;
    cout << "enter num rows: ";
    cin >> n;

    pyramid(n, 1);
}