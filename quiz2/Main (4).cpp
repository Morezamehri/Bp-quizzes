#include <iostream>
using namespace std;

int main() 
{
    int a,m,n,d,o,i=1;
    cin>>m>>n>>a;
    d=m*n;
    o=a*a;
while(i<=d)
{
  d=m*n;
  if(d<o){
  cout<<i+1;
  break;}
  else if(d==o){
  cout<<i;
  break;
  }
  else
  {
    i=i+1;
    o=i*o;
  }
}
    return 0;
}