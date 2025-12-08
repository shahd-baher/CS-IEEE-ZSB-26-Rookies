#include <iostream>
using namespace std;
int main()
{
 int n,q;
 cin>>n>>q;
 long long arr[n+1];
 long long prf[n+1];
long long sum=0;
prf[0]=0;
 for(int i=1;i<=n;i++)
 {
    cin>>arr[i];
    sum+=arr[i];
    prf[i]=sum;
 }
 while(q--)
 {
    int l,r;
    cin>>l>>r;
    cout<<prf[r]-prf[l-1]<<endl;
 }

    return 0;
} 