#include <iostream>
#include <string>
using namespace std;
int main()
{
    long long n,m;
    while(cin>>n>>m){
        int b=1;
        if(m<=1||n<=1) cout<<"Boring!\n";
        else{
            long long N=n;
            while(N>1){
                if(N%m!=0){
                    b=0;
                    break;
                }
                N=N/m;
            }
            if(b==0) cout<<"Boring!\n";
            else{
                while(n>1){
                    cout<<n<<" ";
                    n=n/m;
                }
                cout<<1<<"\n";
            }
        }
    }
    return 0;
}