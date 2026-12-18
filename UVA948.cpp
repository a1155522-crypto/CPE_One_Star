#include <iostream>
#include <string>
using namespace std;

int main()
{
   long long N;
   cin>>N;
   long long a[N];
   long long fib[45];
   fib[0]=0;
   fib[1]=1;
   fib[2]=2;
   for(long long i=3;i<45;i++){
       fib[i]=fib[i-1]+fib[i-2];
   }
   for(long long i=0;i<N;i++){
       cin>>a[i];
   }
   for(long long i=0;i<N;i++){
        cout<<a[i]<<" = ";
        if(a[i]==0) cout << 0;
        else {
            int k=1;
            while(fib[k+1]<=a[i]) k++;  
            long long m=a[i];
            for(int j=k;j>=1;j--){       
                if(fib[j]<=m){
                    cout<<1;
                    m-=fib[j];
                }
                else{
                    cout<<0;
                }
            }
        }
        cout<<" (fib)\n";
   }
    return 0;
}