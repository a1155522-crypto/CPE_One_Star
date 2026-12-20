#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long n;
    while(cin>>n){
        long long cnt[65536]={0};
        for (long long i=0;i<n;i++){
            long long x;
            cin>>x;
            cnt[x]++;
        }
        long long a=-1,b=-1;
        long long sum=0;                          
        for(long long v=0;v<65536;v++){
            sum+=cnt[v];
            if(a==-1&&sum>(n-1)/2) a=v;  
            if(b==-1&&sum>n/2) b=v;        
        }
        long long same=0;
        for(long long v=a;v<=b;v++) same+=cnt[v];
        cout<<a<<" "<<same<<" "<<b-a+1<<"\n";
    }
    return 0;
}