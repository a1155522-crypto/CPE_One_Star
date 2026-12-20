#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
    int T;
    cin>>T;
    for(int i=1;i<=T;i++){
        long long N;
        int P;
        cin>>N>>P;
        long long d=0;
        long long h[P+1];
        for(int j=1;j<=P;j++){
            cin>>h[j];
        }
        for(long long j=1;j<=N;j++){
            for(int k=1;k<=P;k++){
                if(j%7==6||j%7==0) break;
                else{
                    if(j%h[k]==0){
                        d++;
                        break;
                    }
                }
            }
        }
        cout<<d<<"\n";
    }
    return 0;
}