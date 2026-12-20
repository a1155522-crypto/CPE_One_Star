#include <iostream>
#include <string>
using namespace std;
int main()
{
    int m,n;
    int cas=0;
    while(cin>>m>>n&&!(m==0&&n==0)){
        cas++;
        char field[m+2][n+2];
        for(int i=0;i<=m+1;i++)
            for(int j=0;j<=n+1;j++)
                field[i][j]='.';
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                cin>>field[i][j];
            }
        }
        if(cas>1) cout<<"\n";  
        cout<<"Field #"<<cas<<":\n";
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                if(field[i][j]=='*') cout<<"*";
                else{
                    int a=0;
                    if(field[i-1][j+1]=='*') a++;
                    if(field[i][j+1]=='*') a++;
                    if(field[i+1][j+1]=='*') a++;
                    if(field[i-1][j]=='*') a++;
                    if(field[i+1][j]=='*') a++;
                    if(field[i-1][j-1]=='*') a++;
                    if(field[i][j-1]=='*') a++;
                    if(field[i+1][j-1]=='*') a++;
                    cout<<a;
                }
            }
            cout<<"\n";
        }
    }
    return 0;
}