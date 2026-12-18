#include <iostream>
#include <string>
using namespace std;

int main(){
    long long T;
    cin>>T;
    for(long long i=1;i<=T;i++){
        long long N;
        cin>>N;
        int b1=0;
        int b2=0;
        long long X1=N;
        long long X2=N;
        while(X1>0){
            if(X1%2==1) b1++;
            X1=X1/2;
        }
        while(X2>0){
            int d=X2%10;        
            while(d>0){              
                if(d%2==1) b2++;
                d=d/2;
            }
            X2=X2/10;
        }
        cout<<b1<<" "<<b2<<"\n";
    }
    return 0;
}