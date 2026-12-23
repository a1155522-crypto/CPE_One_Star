#include <iostream>
#include <string>
using namespace std;
int main()
{
    string a,b;
    while(getline(cin,a)&&getline(cin,b)){
        int A[26]={0};
        int B[26]={0};
        for(int i=0;i<a.size();i++){
            if(a[i]>='a'&&a[i]<='z') A[a[i]-'a']++;
        }
        for(int i=0;i<b.size();i++){
            if(b[i]>='a'&&b[i]<='z') B[b[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            while(A[i]>0&&B[i]>0){
                cout<<(char)(i+'a');
                A[i]--;
                B[i]--;
            }
        }
        cout<<"\n";
    }
    return 0;
}