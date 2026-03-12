#include <iostream>
using namespace std;

bool prime(int n)
{
    for(int i=2;i<=n/2;i++)
    {
        if(n%i==0)
        return false;
    }
    return true;
}


int main()
{
    int num;
    cout<<"Enter a number to check prime or not"<<endl;
    cin>>num;
    bool checkPrime= prime(num);
    if(checkPrime)
     cout<<num <<" is a Prime number "<<endl;
    else
     cout<<num <<" is not a Prime number "<<endl;

    return 0; 
  
}