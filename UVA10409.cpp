#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    while(cin>>n&&n!=0){
        int top=1,north=2,west=3,south=5,east=4,bot=6;
        for (int i=0;i<n;i++) {
            string s;
            cin>>s;
            int t=top;
            if(s[0]=='n'){           
                top=south;
                south=bot;  
                bot=north;  
                north=t;
            }
            else if(s[0]=='s'){      
                top=north;
                north=bot;
                bot=south;
                south=t;
            }
            else if(s[0]=='e'){
                top=west;
                west=bot;
                bot=east;
                east=t;
            }
            else{
                top=east;
                east=bot;
                bot=west;
                west=t;
            }
        }
        cout<<top<<"\n";
    }
    return 0;
}