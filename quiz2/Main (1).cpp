#include <iostream>
using namespace std;

int main() 
{
  char i;
  cin>>i;
  if(i=='c')
  {
    double r,p=3.14159;
    cin>>r;
    cout<<r*r*p;
  }
  else if (i=='r')
  {
    float a,b;
    cin>>a>>b;
    cout<<a*b;
  }

    return 0;
}