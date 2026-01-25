#include <bits/stdc++.h>
using namespace std;
int main()
{
long long n,x;
cin>>n>>x;
vector<long long>plus(n);
for(int i=0;i<n;i++)
cin>>plus[i];
long long sum=0;
int l=0;
long long counter=0;
for(int r=0;r<n;r++)
{
    sum+=plus[r];
    while(sum>x)
    {
        sum-=plus[l];
        l++;
    }
    if(sum==x)
    {
        counter++;
    }
}
cout<<counter;
    return 0;
} 