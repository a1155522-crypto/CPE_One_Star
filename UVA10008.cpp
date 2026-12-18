#include <iostream>
#include <string>
using namespace std;

int main()
{
  int n;
  cin>>n;
  string dummy;
  getline(cin,dummy);
  string a[n];
  int w[26]={0};
  for(long long i=0;i<n;i++){
      getline(cin,a[i]);
  }
  for(long long i=0;i<n;i++){
      for(long long j=0;j<a[i].size();j++){
          if(a[i][j]>='A'&&a[i][j]<='Z') w[(a[i][j]-'A')]++;
          else if(a[i][j]>='a'&&a[i][j]<='z') w[(a[i][j]-'a')]++;
      }
  }
  
  for(int j=1;j<=26;j++){
      int max=0;
      int e=-1;
  for(int i=0;i<26;i++){
      if(w[i]>max){
          max=w[i];
          e=i;
      }
  }
  if(e==-1) break;
  cout<<char('A'+e)<<" "<<max<<"\n";
  w[e]=0;
  }
  
    return 0;
}