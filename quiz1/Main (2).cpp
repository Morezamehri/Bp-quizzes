#include <iostream>
using namespace std;

int main() 
{
  int a,b,f;
  bool c,d,e;
  cin>>a,b;
  c=(a>b)*(f=(a%b));
  d=(a<b)*(f=(b%a));
  e=(a=b)*(f=(a*a*a));
  cout<<f;
    return 0;
}