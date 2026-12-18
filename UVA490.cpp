#include <iostream>
#include <string>
using namespace std;

int main()
{
   string line[100];
   int n=0;
   int max=0;
   while(n<100&&getline(cin,line[n])){
       string s=line[n];
       if(s.size()>max) max=s.size();
       n++;
   }
   for(int i=0;i<max;i++){
       for(int j=n-1;j>=0;j--){
           if(i<(int)line[j].size()) cout<<line[j][i];
           else cout<<" ";
       }
       cout<<"\n";
   }

    return 0;
}