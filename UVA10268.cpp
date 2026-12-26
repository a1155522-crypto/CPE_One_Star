#include <iostream>
#include <string>
using namespace std;

int main()
{
    long long x;
    string f;
    while(cin>>x){
        getline(cin,f);
        getline(cin,f);
        long long d=0;
        long long p=0;
        long long c=0;
        int neg=0;
        int inNum=0;
        for(int i=0;i<=f.size();i++){
            char ch=' ';                    
            if(i<f.size()) ch=f[i];
            if(ch=='-'){
                neg=1;
            }
            else if(ch>='0'&&ch<='9'){
                c=c*10+(ch-'0');
                inNum=1;
            }
            else{
                if(inNum){
                    long long v=c;
                    if(neg==1) v=-c;        
                    d=d*x+p;
                    p=p*x+v;
                }
                c=0;
                neg=0;
                inNum=0;
            }
        }
        cout<<d<<"\n";
    }
    return 0;
}