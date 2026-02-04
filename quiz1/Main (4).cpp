#include <iostream>
using namespace std;

int main() 
{
  int a,b,o,c,d,e;
  cin>>a>>b;
  c=(a>b)*(a%b);
  d=(a<b)*(b/a);
  e=(a==b)*(a*a*a);
  o=c+d+e;
cout<<o;
    return 0;
}