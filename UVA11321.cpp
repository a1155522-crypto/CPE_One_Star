#include <iostream>
using namespace std;

long long N;                            
long long a[10000];
long long t[10000];
int before(long long x,long long y)    
{
    long long rx=x%N;
    long long ry=y%N;
    if(rx!=ry){
        if(rx<ry) return 1;
        return 0;
    }
    int ox=0;
    int oy=0;
    if(x%2!=0) ox=1;              
    if(y%2!=0) oy=1;
    if(ox==1&&oy==0) return 1;    
    if(ox==0&&oy==1) return 0;
    if(ox==1){                       
        if(x>y) return 1;
        return 0;
    }
    if(x<y) return 1;                 
    return 0;
}

void msort(long long l,long long r)     
{
    if(r-l<2) return;
    long long mid=(l+r)/2;
    msort(l,mid);
    msort(mid,r);
    long long i=l,j=mid,k=l;
    while(i<mid&&j<r){
        if(before(a[j],a[i])==1){
            t[k]=a[j];
            j++;
        }
        else{
            t[k]=a[i];
            i++;
        }
        k++;
    }
    while(i<mid){
        t[k]=a[i];
        i++;
        k++; 
        
    }
    while(j<r){
        t[k]=a[j]; 
        j++; 
        k++; 
        
    }
    for(k=l;k<r;k++) a[k]=t[k];
}

int main()
{
    long long M;
    while(cin>>M>>N&&!(M==0&&N==0)){
        cout<<M<<" "<<N<<"\n";
        for(long long i=0;i<M;i++){
            cin>>a[i];
        }
        msort(0,M);
        for(long long i=0;i<M;i++){
            cout<<a[i]<<"\n";
        }
    }
    cout<<"0 0\n";
    return 0;
}