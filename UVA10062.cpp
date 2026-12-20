#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
    string s;
    int cas=0;
    while(getline(cin,s)){
        if(cas>0) cout<<"\n";
        cas++;
        long long ascii[256]={0};
        for(long long i=0;i<s.size();i++){
            unsigned char a=s[i];
            ascii[a]++;
        }
        for(long long i=255;i>=0;i--){
        long long min=10000;
        long long e=0;
        for(long long i=255;i>=0;i--){
            if(ascii[i]>0&&ascii[i]<min){
                min=ascii[i];
                e=i;
            }
        }
            if(ascii[e]>0){
                cout<<e<<" "<<min<<"\n";
                ascii[e]=0;
            }
        }
    }
    return 0;
}