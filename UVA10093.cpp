#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    while(cin>>s){
        int max=0;                        
        long long sum=0;                 
        for(int i=0;i<(int)s.size();i++){
            char c=s[i];
            int v;
            if(c>='0'&&c<='9') v=c-'0';
            else if(c>='A'&&c<='Z') v=c-'A'+ 10;
            else if(c>='a'&&c<='z') v=c-'a'+ 36;
            else continue;                   
            if(v>max) max=v;
            sum+=v;
        }
        int R=max+ 1;                     
        if(R<2) R=2;
        int ans=-1;
        for(;R<=62;R++){
            if(sum%(R-1)==0){
            ans=R; 
            break;
                
            }
        }
        if(ans==-1) cout<<"such number is impossible!\n";
        else cout<<ans<< "\n";
    }
    return 0;
}