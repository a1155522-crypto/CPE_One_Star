#include <iostream>
#include <cmath>
using namespace std;
long long f(long long n){
        if (n>=10000000){
        f(n/10000000);                  
        cout<<" kuti";
        n%=10000000;
    }
    if(n>=100000){cout<<" "<<n/100000<<" lakh";n%=100000;}
    if(n>=1000){cout<<" "<<n/1000<<" hajar";n%=1000;}
    if(n>=100){cout<<" "<<n/100<<" shata";n%=100;}
    if(n>0) cout<<" "<<n;
        return n;
    }
int main()
{
    long long n;
    int cas=0;
    while(cin>>n){
        cas++;
        cout.width(4); 
        cout<<cas<<".";
        if(n==0) cout<<" 0";
        else f(n);
        cout<<"\n";
    }
    return 0;
}