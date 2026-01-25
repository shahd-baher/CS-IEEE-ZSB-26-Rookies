#include <bits/stdc++.h>
using namespace std;
int main()
{
long long n,x;
cin>>n>>x;
vector<pair<long long,int>>values(n);
for(int i=0;i<n;i++)
{
    cin>>values[i].first;
    values[i].second=i+1;
}
sort(values.begin(),values.end());
int l=0,r=n-1;
while(l<r)
{
    long long sum=values[l].first+values[r].first;
    if(sum==x)
    {
        cout<<values[r].second<<" "<<values[l].second<<endl;
        return 0;
    }
    else if(sum<x)
    {
        l++;
    }
    else
    {
        r--;
    }
}
cout<<"IMPOSSIBLE"<<endl;
    return 0;
} 