#include <iostream>
#include <string>
using namespace std;

int main()
{
    long long N;
    while(cin>>N&&N!=0){
        string b="";
        int a=0;
        long long t=N;
        while(t>0){
            if(t%2==1){
                a++;
                b="1"+b;
            }
            else b="0"+b;
            t/=2;
        }
        cout<<"The parity of "<<b<<" is "<<a<<" (mod 2).\n";
    }
    return 0;
}