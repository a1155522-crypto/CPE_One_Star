#include <iostream>
using namespace std;

int main()
{
    long long N;
    while(cin>>N){
    int e=2;
    for(long long i=2;i*i<=N;i++){
        if(N%i==0){
            e=0;
            break;
        }
    }
    if(e==2){
        long long n=N;
        long long rn=0;
        while(n>0){
            rn=rn*10+n%10;
            n=n/10;
        }
        if(rn==N) e=1;
        for(long long i=2;i*i<=rn;i++){
            if(rn%i==0){
            e=1;
            break;
        }
        }
    }
    if(e==0||N==1||N==0) cout<<N<<" is not prime.\n";
    else if(e==1) cout<<N<<" is prime.\n";
    else cout<<N<<" is emirp.\n";
    }
    return 0;
}