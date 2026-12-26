#include <iostream>
using namespace std;

int main()
{
    int a[100001];
    for(int i=0;i<=100000;i++) a[i] = 0;
    for(int k=1;k*k<=100000;k++){
        a[k*k]=1;                     
    }
    for(int i=1;i<=100000;i++){
        a[i]+=a[i-1];               
    }
    int A,B;
    while(cin>>A>>B&&!(A==0&&B==0)){
        cout<<a[B]-a[A-1]<<"\n";
    }
    return 0;
}