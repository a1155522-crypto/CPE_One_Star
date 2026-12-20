#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long S,D;
    while(cin>>S>>D){
        long long d=0;
        long long a=0;
        for(long long s=S;d<D;s++){
            d+=s;
            a=s;
        }
        cout<<a<<"\n";
    }
    return 0;
}