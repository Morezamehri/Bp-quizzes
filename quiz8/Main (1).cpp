#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string a;
    int n;
    cin>>a>>n;
    for(int i=n+1;i<a.length();i++)
      cout<<a[i];
    for(int i=0;i<=n;i++)
      cout<<a[i];  
    return 0;
}