#include <iostream>
using namespace std;

int main()
{
    int T;
    cin>>T;
    for(int t=1;t<=T;t++){
    int a,b;
    cin>>a>>b;
    long long sum=0;
    for(int i=a;i<=b;i++){
        if(i%2==1) sum+=i;
    }
    cout<<"Case "<<t<<": "<<sum<<"\n";
    }
    return 0;
}