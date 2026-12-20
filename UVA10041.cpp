#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        long long r;
        cin>>r;
        long long a[r];
        cin>>a[0];
        long long min=a[0];
        long long max=a[0];
        for(long long j=1;j<r;j++){
            cin>>a[j];
            if(a[j]<min) min=a[j];
            if(a[j]>max) max=a[j];
        }
        long long sum=0;
        for(long long j=0;j<r;j++){
            sum=sum+abs(a[j]-a[0]);
        }
        long long d=sum;
        for(long long j=1;j<r;j++){
            sum=0;
            for(long long k=0;k<r;k++){
                sum=sum+abs(a[k]-a[j]);
            }
            if(sum<d) d=sum;
        }
        cout<<d<<"\n";
    }
    return 0;
}
