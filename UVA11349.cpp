#include <iostream>
using namespace std;


int main()
{
    int T;
    cin>>T;
    long long M[100][100];
    for(int t=1;t<=T;t++){
        char ch;
        int n;
        cin>>ch>>ch>>n;    
        int b=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>M[i][j];
                if(M[i][j]<0) b=0;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(M[i][j]!=M[n-1-i][n-1-j]) b=0;
            }
        }
        cout<<"Test #"<<t<<": ";
        if(b==1) cout<<"Symmetric.\n";
        else cout<<"Non-symmetric.\n";
    }
    return 0;
}