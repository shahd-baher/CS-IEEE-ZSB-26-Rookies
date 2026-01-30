#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
ios_base::sync_with_stdio(false);
cin.tie(NULL);
int t;
cin>>t;
while(t--)
{
    int a,b,x=0;
    cin>>a>>b;
    vector<int>v;
    bool flag=true;
    for(int i = 0 ; i<60; i++){
      if(!((a>>i)&1) && ((b>>i)&1)){
         if ((1LL<<i )> a ){
            cout << -1 << "\n";
            flag=false;
            break;
         }
         v.push_back(1LL << i);a |= (1LL << i); 
      }
      else if(((a>>i)&1) && !((b>>i)&1)) x |= (1LL<<i);
   }
    if(flag){
   cout <<v.size()+1 <<"\n";
   for(int i=0;i<v.size();i++)
   {
    cout<<v[i]<<" ";
   }
   cout << x << "\n";
}
}

    return 0;
} 