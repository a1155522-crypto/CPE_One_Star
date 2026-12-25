#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    cin>>n;
    string line;
    getline(cin, line);          
    string name[2000];
    int country[2000];
    int dif=0;                             
    for(int i=0;i<n;i++) {
        getline(cin,line);
        string c="";
        int p=0;
        while(p<(int)line.size()&&line[p]!=' '&&line[p]!='\r') {
            c+=line[p];
            p++;
        }
        int k=-1;
        for(int j=0;j<dif;j++){
            if(name[j]==c){k=j;break;}
        }
        if(k==-1){
            name[dif]=c;
            country[dif]=1;
            dif++;
        }
        else{
            country[k]++;
        }
    }
    for(int i=0;i<dif;i++){
        int best=i;
        for(int j=i+1;j<dif;j++){
            if(name[j]<name[best]) best=j;
        }
        string t=name[i];
        name[i]=name[best];
        name[best]=t;
        int u=country[i];      
        country[i]=country[best];   
        country[best]=u;
    }
    for(int i=0;i<dif;i++){
        cout<<name[i]<<" "<<country[i]<<"\n";
    }
    return 0;
}