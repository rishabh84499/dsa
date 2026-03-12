#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter a decimal number: "<<endl;
    cin>>n;

    int base=2;
    int binary[32];
    int i=0;
    while (n>0)
    {
        int d=n%base;

        binary[i]=d;
        n=n/base;
        i++;

    }

    for(int j=i-1;j>=0;j--)
    cout<<binary[j];

    


    return 0;
}