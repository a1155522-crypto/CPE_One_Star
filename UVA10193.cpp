#include <iostream>
#include <string>
using namespace std;
long long f(long long a, long long b)
{
    while(b!=0){
        long long t=a%b;
        a=b;
        b=t;
    }
    return a;
}
int main()
{
    long long N;
    cin>>N;
    for(long long i=1;i<=N;i++){
        string S1,S2;
        cin>>S1>>S2;
        long long S=0;
        long long L=0;
        long long s1=1;
        long long s2=1;
        for(int j=S1.size()-1;j>=0;j--){
            if(S1[j]=='1') S+=s1;
            s1*=2;
        }
        for(int j=S2.size()-1;j>=0;j--){
            if(S2[j]=='1') L+=s2;
            s2*=2;
        }
        cout<<"Pair #"<<i<<": ";
        if(f(S,L)>1) cout<<"All you need is love!\n";
        else cout<<"Love is not all you need!\n";
    }
    return 0;
}