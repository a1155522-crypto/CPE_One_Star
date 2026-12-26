#include <iostream>
using namespace std;

int main()
{
    int T;
    cin>>T;
    for(int t=1;t<=T;t++){
        int cost[36];
        for(int i=0;i<36;i++) cin>>cost[i];
        int Q;
        cin>>Q;
        if(t>1) cout<<"\n";                 
        cout<<"Case "<<t<<":\n";
        for(int q=0;q<Q;q++){
            long long y;
            cin>>y;
            long long total[37];
            long long best=-1;
            for(int b=2;b<=36;b++){
                long long n=y;
                long long sum=0;
                if(n==0) sum=cost[0];     
                while(n>0){
                    sum+=cost[n%b];          
                    n/=b;
                }
                total[b]=sum;
                if(best==-1||sum<best) best=sum;
            }
            cout<<"Cheapest base(s) for number "<<y<<":";
            for(int b=2;b<=36;b++){
                if(total[b]==best) cout<<" "<<b;
            }
            cout<<"\n";
        }
    }
    return 0;
}