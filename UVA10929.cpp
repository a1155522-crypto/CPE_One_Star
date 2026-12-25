#include <iostream>
#include <string>
using namespace std;

int main()
{
    string N;
    while(cin>>N&&N!="0"){
        int sum=0;
        for(int i=0;i<N.size();i++){
            if(i%2==0) sum+=(N[i]-'0');
            else sum-=(N[i]-'0');
        }
        if(sum%11==0) cout<<N<<" is a multiple of 11.\n";
        else cout<<N<<" is not a multiple of 11.\n";
    }
    return 0;
}