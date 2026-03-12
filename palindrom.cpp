#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter a number to check : "<<endl;
    cin>>n;
    int copy=n;
    int rev=0;
    while(n>0)
    {
        int d=n%10;
        rev=rev*10+d;
        n=n/10;

    }
    if(rev==copy)
    cout<<copy<<" is a palindrom number"<<endl;
    else
    cout<<copy<<" is not a palindrom number"<<endl;

    return 0;
}