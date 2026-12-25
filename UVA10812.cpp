#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int T;
    cin>>T;
    for(int t=1;t<=T;t++){
    int s,d;
    cin>>s>>d;
    if(s<d||(s+d)%2!=0) cout<<"impossible\n";
    else cout<<(s+d)/2<<" "<<(s-d)/2<<"\n";
    }
    return 0;
}