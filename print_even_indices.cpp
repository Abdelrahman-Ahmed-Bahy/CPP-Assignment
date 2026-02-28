#include <iostream>
using namespace std;

void print(int arr[],int n,int i)
{
   if(i >= n)
      return;
   cout<< arr[i] << " ";

   print(arr , n , i+2);
}

int main()
{
   int n;
   cout<<"pleas enter num elements";
   cin>>n;
   int arr[n];
   for(int x=0 ; x <n ; x++)
   {
      cout<<"pleas enter elemnts in index"<<x<<": " ;
      cin>>arr[x];
   }
   print(arr,n,0);

   return 0;
}