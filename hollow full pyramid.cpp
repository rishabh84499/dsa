#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter a number of rows : "<<endl;
    cin>>n;
    int mid=((2*n)-1)/2;
    int a=mid;
    int b=mid;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<a;j++)
        cout<<"  ";
        for(int j=a;j<=b;j++)
        {
          if(j==mid-i||j==mid+i||i==n-1)
          cout<<"* ";
          else
          cout<<"  ";
        }
        a--;
        b++;
        cout<<endl;
    }

    return 0;
}