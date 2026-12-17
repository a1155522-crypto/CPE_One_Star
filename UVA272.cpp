#include <iostream>
#include <string>
using namespace std;

int main()
{
   string s;
   int b=1;
   while(getline(cin,s)){
       for(long long i=0;i<s.size();i++){
           if(s[i]=='\"'&&b==1){
               cout<<"``";
               b=0;
           }
           else if(s[i]=='\"'&&b==0){
               cout<<"''";
               b=1;
           }
           else cout<<s[i];
       }
       cout<<"\n";
   }
   
    return 0;
}