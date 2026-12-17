#include <iostream>
#include <string>
using namespace std;

int main()
{
    long long x,y;
    cin>>x>>y;
    long long a,b;
    char s;
    string r;
    int scent[51][51]={0}; 
    while(cin>>a>>b>>s>>r){
        int c=0;
        if(s=='N') c=1;
        else if(s=='E') c=2;
        else if(s=='S') c=3;
        else c=4;
        long long X=a;
        long long Y=b;
        int d=0;
        for(long long i=0;i<r.size();i++){
            if(r[i]=='R'){
                if(c==1) c=2;
                else if(c==2) c=3;
                else if(c==3) c=4;
                else c=1;
            }
            else if(r[i]=='L'){
                if(c==1) c=4;
                else if(c==2) c=1;
                else if(c==3) c=2;
                else c=3;
            }
            else if(r[i]=='F'){
                if(c==1) Y++;
                else if(c==2) X++;
                else if(c==3) Y--;
                else X--;
            }
            if(X<0){
                if(scent[0][Y]==0){
                    scent[0][Y]=1;
                    cout<<0<<" "<<Y<<" W LOST\n";
                    d=1;
                    break;
                }
                else X++;
            }
            else if(Y<0){
                if(scent[X][0]==0){
                    scent[X][0]=1;
                    cout<<X<<" "<<0<<" S LOST\n";
                    d=1;
                    break;
                }
                else Y++;
            }
            else if(X>x){
                if(scent[x][Y]==0){
                    scent[x][Y]=1;
                    cout<<x<<" "<<Y<<" E LOST\n";
                    d=1;
                    break;
                }
               else X--;
            }
            else if(Y>y){
                if(scent[X][y]==0){
                    scent[X][y]=1;
                    cout<<X<<" "<<y<<" N LOST\n";
                    d=1;
                    break;
                }
               else Y--;
            }
        }
        if(d==0){
            cout<<X<<" "<<Y;
            if(c==1) cout<<" N\n";
            else if(c==2) cout<<" E\n";
            else if(c==3) cout<<" S\n";
            else cout<<" W\n";
        }
    }

    return 0;
}