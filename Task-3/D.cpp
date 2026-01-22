#include <bits/stdc++.h>
using namespace std;
int main()
{
int n;
long long t;
cin>>n>>t;
vector<long long>k(n);
for(int i=0;i<n;i++)
{
    cin>>k[i];
}
long long left=0;
long long right =(*min_element(k.begin(),k.end()))*t;
long long sol=right;
while(left<=right)
{
    long long mid=(left+right)/2;
    long long product=0;
    for(long long time : k)
    {
        product+=mid/time;
        if(product>=t)
        break;
    }
    if(product>=t)
    {
        sol=mid;
        right=mid-1;
    }
    else
    {
        left=mid+1;
    }
}
cout<<sol<<endl;
    return 0;
} 