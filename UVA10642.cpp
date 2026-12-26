#include <iostream>
using namespace std;

long long f(long long x,long long y)
{
    long long d=x+y;
    return d*(d+1)/2+x;
}

int main()
{
    int T;
    cin>>T;
    for(int i=1;i<=T;i++){
        long long x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        cout<<"Case "<<i<<": "<<f(x2,y2)-f(x1,y1)<<"\n";
    }
    return 0;
}