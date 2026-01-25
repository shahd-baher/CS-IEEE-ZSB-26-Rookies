#include <bits/stdc++.h>
using namespace std;
int main()
{
long long n,t;
cin>>n>>t;
vector<int> books(n);
for(int i=0;i<n;i++)
cin>>books[i];
int l=0;
long long sum=0;
int sol=0;
for(int r=0;r<n;r++)
{
    sum+=books[r];
    while(sum>t)
    {
    sum-=books[l];
    l++;
    }
    sol=max(sol,r-l+1);
}
cout<<sol<<endl;
    return 0;
} 