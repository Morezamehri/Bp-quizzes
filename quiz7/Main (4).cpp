#include <iostream>
using namespace std;

int main() 
{
    int a,b,c;
    cin>>a>>b>>c;
    int u[a][b][c];
    for(int i=0;i<a;i++){
      for(int j=0;j<b;j++){
        for(int z=0;z<c;z++){
          cin>>u[i][j][z];
        }
      }
    }
    int n,m,l,o,p,k;
    cin>>n>>m>>l>>o>>p>>k;
    int max=u[n][m][l];
    for(int i=n;i<=o;i++){
      for(int j=m;j<=p;j++){
        for(int z=l;z<=k;z++){
          if(u[i][j][z]>max)
            max=u[i][j][z];
          
        }
      }
    }
    cout<<max;
    return 0;
}