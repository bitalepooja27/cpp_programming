#include<iostream>
using namespace std;

float Addition(double No1,double No2)
{
    double Ans=0.0;
    Ans=No1+No2;

    return Ans;
}
int main()
{ 

    float ivalue1=0.0, ivalue2=0.0;
    float iRet=0.0;

    cout<<"Enter first number:\n";
    cin>>ivalue1;

    cout<<"Enter secound number:\n";
    cin>>ivalue2;

    iRet=Addition(ivalue1,ivalue2);

    cout<<"Addition is :"<<iRet<<"\n";


    return EXIT_SUCCESS;
}