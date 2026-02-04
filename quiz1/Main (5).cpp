#include <iostream>
using namespace std;

int main() 
{
  int a,b,c,d,e,f;
  cin>>a>>b>>c>>d;
  f=((d>=0)*d)+((d<=0)*(-d));
  e=((a%2 != 0)&&(b%2 != 0)&&(c%3==0))||((a%6 == 4) || (b%6 == 4) ) || (c+a*b>f);
  cout<<e;
    return 0;
}