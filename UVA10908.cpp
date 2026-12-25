#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int T;
    cin>>T;
    for(int t=1;t<=T;t++){
    int M,N,Q;
    cin>>M>>N>>Q;
    char a[M][N];
    for(int i=0;i<M;i++){
        for(int j=0;j<N;j++){
            cin>>a[i][j];
        }
    }
    cout<<M<<" "<<N<<" "<<Q<<"\n";
    for(int q=0;q<Q;q++){
        int r, c;
        cin>>r>>c;
        int l=1;                            // 邊長至少是 1（只有中心那一格）
        for(int k=1;;k++){                 // k 是從中心往外延伸的格數，邊長 = 2k+1
            if(r-k<0||r+k>=M||c-k<0||c+k>=N) break;
            int same=1;
            for(int i=r-k;i<=r+k&&same;i++)
                for(int j=c-k;j<=c+k;j++)
                if(a[i][j]!=a[r][c]){ 
                same=0;
                break; 
                }
                if(!same) break;
                l=2*k+1;
            }
            cout<<l<<"\n";
    }
    
    }
    return 0;
}