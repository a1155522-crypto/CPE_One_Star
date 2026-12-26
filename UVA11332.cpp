#include <iostream>
#include <string>
using namespace std;

int main()
{
    string n;
    while(cin>>n&&n!="0"){
    if(n.size()<2) cout<<n<<"\n";
    else{
        int sum=0;
        for(int i=0;i<n.size();i++){
        sum+=n[i]-'0';
        }
        if(sum<10) cout<<sum<<"\n";
        else{
            while(sum>9){
                int a=0;
                while(sum>0){
                    a+=sum%10;
                    sum/=10;
                }
                sum=a;
            }
            cout<<sum<<"\n";
        }
    }
    }
    return 0;
}