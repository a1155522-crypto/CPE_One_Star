#include <iostream>
using namespace std;

int main()
{
   int n;
   cin>>n;
   for(int i=1;i<=n;i++){
       int a;
       cin>>a;
       int train[a];
       for(int j=0;j<a;j++){
           cin>>train[j];
       }
       int s=0;
       for(int j=0;j<a;j++){
           for(int k=0;k+1<a;k++){
               if(train[k]>train[k+1]){
                   int e=train[k];
                   train[k]=train[k+1];
                   train[k+1]=e;
                   s++;
               }
           }
       }
       cout<<"Optimal train swapping takes "<<s<<" swaps.\n";
   }
   
    return 0;
}