#include <iostream>
using namespace std;

int main() 
{
    int a,m,n,d,o,i;

    cin>>m>>n>>a;
if(m%a!=0)
d=m/a+1;
else
d=m/a;
if(n%a!=0)
o=n/a+1;
else
o=n/a;
cout<<o*d;
    return 0;
}