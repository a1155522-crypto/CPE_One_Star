#include <iostream>
using namespace std;

int main()
{
    long long a,b;
    while(cin>>a>>b){
        long long i=a;
        long long j=b;
        long long max=0;
        if(a>b){
            i=b;
            j=a;
        }
        for(long long k=i;k<=j;k++){
            long long m=k;
            long long n=1;
            while(m!=1){
                if(m%2==0) m=m/2;
                else m=(3*m)+1;
                n++;
            }
            if(n>max) max=n;
        }
        cout<<a<<" "<<b<<" "<<max<<"\n";
    }

    return 0;
}