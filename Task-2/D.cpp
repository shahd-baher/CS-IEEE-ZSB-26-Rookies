#include <bits/stdc++.h>
using namespace std;
int main()
{
 int n;
 cin>>n;
 vector<long long> v(n+1),o(n+1);
 for(int i=1;i<=n;i++)
 {
   cin>>v[i];
   o[i]=v[i];
 }
 sort(o.begin()+1,o.end());
 vector<long long>prfv(n+1,0),prfo(n+1,0);
 for(int i=1;i<=n;i++)
 {
   prfv[i]=prfv[i-1]+v[i];
   prfo[i]=prfo[i-1]+o[i];
 }
 int q;
 cin>>q;
 while(q--)
 {
   int type,l,r;
   cin>>type>>l>>r;
   if(type==1)
    cout<<prfv[r]-prfv[l-1]<<endl;
    else
    cout<<prfo[r]-prfo[l-1]<<endl;
 }
    return 0;
} 