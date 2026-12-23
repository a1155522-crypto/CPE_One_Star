#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double s,a;
    string way;
    const double PI=acos(-1.0);
    cout.setf(ios::fixed);
    cout.precision(6);
    while(cin>>s>>a>>way){
        if(way[0]=='m'){
            a=a/60;
        }
        a=fmod(a,360.0);                 
        if(a>180) a=360-a;           
        double r=6440+s;
        double rad=a*PI/180;
        cout<<r*rad<<" "<<2*r*sin(rad/2)<<"\n";
    }
    return 0;
}