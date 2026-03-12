#include <iostream>
using namespace std;

void maximum(int num1,int num2,int num3)
{
    int ans1=max(num1,num2);
    int finalans= max(ans1,num3);
    cout<<"Maximum of three number is : "<< finalans<<endl;

}


void minimum(int num1,int num2,int num3)
{
    int ans1=min(num1,num2);
    int finalans= min(ans1,num3);
    cout<<"Minimum of three number is : "<< finalans<<endl;

}


int main()
{
    int a,b,c;
    cout<<"enter three numbers : "<<endl;
    cin>>a;
    cin>>b;
    cin>>c;
    maximum(a,b,c);
    minimum(a,b,c);
}