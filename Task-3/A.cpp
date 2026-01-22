#include <bits/stdc++.h>
using namespace std;
bool possible(long long v,long long n,int k)
{
    long long sum=0;
    while(v>0)
    {
        sum+=v;
        v/=k;
    }
    return sum>=n;
}
int main()
{
 long long n;
 int k;
 cin>>n>>k;
 long long left=1;
 long long right=n;
 long long sol=n;
 while(left<=right)
 {
    long long mid=(left+right)/2;
    if(possible(mid,n,k))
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