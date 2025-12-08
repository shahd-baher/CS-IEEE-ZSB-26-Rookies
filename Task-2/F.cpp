#include <bits/stdc++.h>
using namespace std;
int main()
{
int n,k,q;
cin>>n>>k>>q;
const int mx=200000;
vector<int>sub(mx+2,0);
for(int i=0;i<n;i++)
{
    int l,r;
    cin>>l>>r;
    sub[l]++;
    sub[r+1]--;
}
vector<int>count(mx+2,0);
for(int i=1;i<=mx;i++)
{
    count[i]=count[i-1]+sub[i];
}
vector<int>x(mx+2,0);
for(int i=1;i<=mx;i++)
{
    x[i]=(count[i]>=k);
}
vector<int>prf(mx+2,0);
for(int i=1;i<=mx;i++)
{
    prf[i]=prf[i-1]+x[i];
}
while(q--)
{
    int a,b;
    cin>>a>>b;
    cout<<prf[b]-prf[a-1]<<endl;
}
    return 0;
} 