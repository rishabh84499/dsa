#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter a number : "<<endl;
    cin>>n;

    int check;
    for(int i=2;i<=n;i++)
    {
        check=0;
        for(int j=2;j<i;j++)
        {
            if(i%j==0)
            {
                check=-1;
                break;
            }
        }
        if(check==0)
        cout<<i<<", ";
    }






    return 0;
}