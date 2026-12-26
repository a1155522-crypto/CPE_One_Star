#include <iostream>
#include <string>
using namespace std;

int main()
{
    int l[12]={31,28,31,30,31,30,31,31,30,31,30,31}; 
    string day[7]={"Saturday","Sunday","Monday","Tuesday","Wednesday","Thursday","Friday"};                    
    int T;
    cin>>T;
    while(T--){
        int m,d;
        cin>>m>>d;
        int total=d-1;
        for(int i=0;i<m-1;i++){
            total+=l[i];        
        }
        cout<<day[total%7]<<"\n";
    }
    return 0;
}