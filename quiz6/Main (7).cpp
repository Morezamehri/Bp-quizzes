#include <iostream>
using namespace std;

int main() 
{
int a;
cin>>a;
long long s[a];
for(int i=0;i<a;i++)
  cin>>s[i];
long long z=0,sood=0;  
while(z<a-1){
      if(s[z]<s[z+1]){
        sood+=(s[z+1]-s[z]);
        z++;
      }
      else 
        z++;

}
cout<<sood;
    return 0;
}