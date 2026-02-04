#include <iostream>
#include<iomanip>
using namespace std;

int main() 
{
  char i;
  cin>>i;
  if(i=='c')
  {
    double r,p=3.14159;
    cin>>r;
    cout<<fixed<<setprecision(5)<<r*r*p;
  }
  else if (i=='r')
  {
    float a,b;
    cin>>a>>b;
   cout<<fixed<<setprecision(3)<<a*b;
  }

    return 0;
}