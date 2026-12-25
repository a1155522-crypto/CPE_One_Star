#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    while(cin>>s&&s!="0"){
        int sum=0;
        int a=1;
        for(int i=0;i<s.size();i++){
            sum+=(s[i]-'0');
        }
        while(sum>9&&sum%9==0){
            a++;
            int b=sum;
            sum=0;
            while(b>0){
                sum+=b%10;
                b/=10;
            }
        }
        if(sum==9) cout<<s<<" is a multiple of 9 and has 9-degree "<<a<<".\n";
        else cout<<s<<" is not a multiple of 9.\n";
    }
    return 0;
}