#include <iostream>
using namespace std;

int main()
{
    int N;
    int c=0;
    while(cin>>N){
        c++;
        long long a[N];
        long long b[20005]={0};
        int B=1;
        for(long long i=0;i<N;i++){
            cin>>a[i];
        }
        if(a[0]<1) B=0;                      
        for(long long i=1;i<N;i++){
            if(a[i]<=a[i-1]) B=0;            
        }
        for(long long i=0;i<N;i++){                   
            if(B==0) break;
            for(long long j=i;j<N;j++){               
                if(b[a[i]+a[j]]==1) B=0;
                if(B==0) break;
                b[a[i]+a[j]]=1;
            }
        }
        if(B==1) cout<<"Case #"<<c<<": It is a B2-Sequence.\n\n";
        else cout<<"Case #"<<c<<": It is not a B2-Sequence.\n\n";
    }
    return 0;
}