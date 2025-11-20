#include<iostream>
using namespace std;
int main()
{
    int ENGLISH,MATHS,SCIENCE,AVERAGE;
    cout<<"The marks of english is "<<endl;
    cin>>ENGLISH;
    cout<<"The marks of maths is "<<endl;
    cin>>MATHS;
    cout<<"the marks of science is "<<endl;
    cin>>SCIENCE;
    AVERAGE=(ENGLISH+MATHS+SCIENCE)/3;
    cout<<"The AVERAGE of the subjects is "<<AVERAGE<<endl;
    if(AVERAGE>=90)
    {
        cout<<"A";
    }
    else if((AVERAGE<90) && (AVERAGE>=75))
    {
        cout<<"B";
    }
    else if((AVERAGE<75) && (AVERAGE>=50))
    {
        cout<<"C";
    } else if(AVERAGE<50)
    {
        cout<<"D";
    }
     
    return 0;
}