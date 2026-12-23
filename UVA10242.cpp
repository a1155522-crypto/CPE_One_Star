#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
    double a,b,c,d,e,f,g,h;
    cout<<fixed<<setprecision(3); 
    while(cin>>a>>b>>c>>d>>e>>f>>g>>h){
        double x,y;
        if(a==e&&b==f){
            x=c+g-a;  
            y=d+h-b;
        }
        else if(a==g&&b==h){
            x=c+e-a;  
            y=d+f-b;
        }
        else if(c==e&&d==f){
            x=a+g-c;  
            y=b+h-d;
        }
        else{
            x=a+e-c;  
            y=b+f-d;
        }
        cout<<x<<" "<<y<<"\n";
    }
    return 0;
}