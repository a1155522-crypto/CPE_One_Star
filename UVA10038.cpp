#include <iostream>
#include <cmath>
using namespace std;

int main(){
    long long n;
    while(cin>>n){
        int b=1;
        long long jolly[3000]={0};
        long long a[n];
        for(long long i=0;i<n;i++){
            cin>>a[i];
        }
        for(long long i=0;i+1<n;i++){
            long long d=abs(a[i]-a[i+1]);
            if(d>=1&&d<n) jolly[d]++;
        }
        for(long long i=1;i<n;i++){
            if(jolly[i]==0){
                b=0;
                break;
            }
        }
        if(b==1) cout<<"Jolly\n";
        else cout<<"Not jolly\n";
    }
    return 0;
}
