#include <iostream>
using namespace std;

int main() 
{
    float a,m,n,d,o,i=1;
    cin>>m>>n>>a;
    d=m*n;
    o=a*a;
while(i<=d)
{
if(d<=o){
  cout<<i;
  break;
}
else
{
  o=o+a*a;
  i=i+1;
}
  
}
    return 0;
}