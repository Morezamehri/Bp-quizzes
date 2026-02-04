#include <iostream>
using namespace std;

int main() 
{
string a;
getline(cin,a);
for(int i=0;i<a.length();i++)
{
  
  int c=a[i],u=0;
  for(int j=1;j<a.length();j++)
  {
    if(a[i]==a[j])
    u+=1;
  }
  cout<<a[i]<<" : "<<u<<endl;
  
}
    return 0;
}