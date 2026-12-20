#include <iostream>
#include <string>
using namespace std;

int main(){
    string a,b;
    while(cin>>a>>b&&!(a=="0"&&b=="0")){
        int carry=0;
        int r=a.size()-1;
        int s=b.size()-1;
        int c=0;
        while(r>=0||s>=0){
            int sum=c;
            if(r>=0) sum+=a[r--]-'0';
            if(s>=0) sum+=b[s--]-'0';
            if(sum>=10){
                carry++;
                c=1;
            }
            else c=0;
        }
        if(carry==0) cout<<"No carry operation.\n";
        else if(carry==1) cout<<"1 carry operation.\n";
        else cout<<carry<<" carry operations.\n";
    }
    return 0;
}
