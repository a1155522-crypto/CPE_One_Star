#include <iostream>
#include <string>
#include <map>
using namespace std;

int main()
{
    int T;
    cin>>T;
    string line;
    getline(cin,line);                      
    getline(cin,line);                      
    cout.setf(ios::fixed);
    cout.precision(4);
    for(int t=1;t<=T;t++){
        map<string, int>cnt;
        int total=0;
        while(getline(cin,line)){
            if(!line.empty() && line[line.size()-1]=='\r') line.erase(line.size()-1);
            if(line.empty()) break;         
            cnt[line]++;
            total++;
        }
        if(t>1) cout<<"\n";
        for(map<string,int>::iterator it=cnt.begin();it!=cnt.end();++it){
            cout<<it->first<<" "<<it->second * 100.0/total<<"\n";
        }
    }
    return 0;
}