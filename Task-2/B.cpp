#include <iostream>
#include <vector>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int n,q;
    cin>>n>>q;
    vector<long long>arr(n+1),prf(n+1);
    prf[0]=0;
    long long sum=0;
    for(int i=1;i<=n;i++)
    {
     cin>>arr[i];
     sum+=arr[i];
     prf[i]=sum;
    }
    long long totalsum=prf[n];
    while(q--)
    {
        long long l,r,k;
        cin>>l>>r>>k;
        long long oldsum=prf[r]-prf[l-1];
        long long newvalue=(r-l+1)*k;
        long long newsum=totalsum-oldsum+newvalue;
        if(newsum%2!=0)
         cout<<"YES"<<endl;
         else
         cout<<"NO"<<endl;
    }
  }
    return 0;
} 