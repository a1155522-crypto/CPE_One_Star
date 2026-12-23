#include <iostream>
#include <string>
using namespace std;

int main(){
    char one[13]={'`','1','2','3','4','5','6','7','8','9','0','-','='};
    char two[13]={'q','w','e','r','t','y','u','i','o','p','[',']','\\'};
    char three[11]={'a','s','d','f','g','h','j','k','l',';','\''};
    char four[10]={'z','x','c','v','b','n','m',',','.','/'};
    string s;
    while(getline(cin,s)){
        for(int i=0;i<s.size();i++){
            int b=0;
            for(int j=0;j<13;j++){
                if(s[i]==one[j]){
                cout<<one[j-2];
                b++;
                break;
                }
            }
            for(int j=0;j<13;j++){
                if(s[i]==two[j]){
                cout<<two[j-2];
                b++;
                break;
                }
            }
            for(int j=0;j<11;j++){
                if(s[i]==three[j]){
                cout<<three[j-2];
                b++;
                break;
                }
            }
            for(int j=0;j<10;j++){
                if(s[i]==four[j]){
                cout<<four[j-2];
                b++;
                break;
                }
            }
            if(b==0) cout<<s[i];
        }
        cout<<"\n";
    }
    return 0;
}