#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
    long long S;
    cin>>S;
    cout.setf(ios::fixed);
    cout.precision(4);
    for(long long i=1;i<=S;i++){
        double p;
        long long n,c;
        cin>>n>>p>>c;
        if(p==0){                       
            cout<<0.0<<"\n";
            continue;
        }
        double q=1-p;
        double a=1;
        for(int j=1;j<c;j++) a*=q;
        double b=1;
        for(int j=0;j<n;j++) b*=q;
        cout<<a*p/(1-b)<<"\n";
    }
    return 0;
}