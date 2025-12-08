#include <bits/stdc++.h>
using namespace std;
int main()
{
int n;
cin>>n;
vector<long long>arr(n+2);
for(int i=1;i<=n;i++)
{
    cin>>arr[i];
}
vector<long long>prf(n+2,0),suff(n+2,0);
for(int i=1;i<=n;i++)
{
    prf[i]=gcd(prf[i-1],arr[i]);
}
for(int i=n;i>=1;i--)
{
    suff[i]=gcd(suff[i+1],arr[i]);    

}
int res=0;
for(int i=1;i<=n;i++)
{
    int x=gcd(prf[i-1],suff[i+1]);
     res=max(res,x);
    
}
cout<<res<<endl;
    return 0;
} 