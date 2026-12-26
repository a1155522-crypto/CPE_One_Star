#include <iostream>
using namespace std;

int gcd(int a,int b){
    while(b!=0){
        int t=a%b;
        a=b;
        b=t;
    }
    return a;
}

int main(){
    int G[501];
    G[1]=0;
    for(int n=2;n<=500;n++){
        G[n]=G[n-1];
        for(int i=1;i<n;i++){
            G[n]+=gcd(i,n);
        }
    }
    int N;
    while(cin>>N&&N!=0){
        cout<<G[N]<<"\n";
    }
    return 0;
}