#include <bits/stdc++.h>
using namespace std;
int main()
{
ios_base::sync_with_stdio(false);
cin.tie(NULL);
int n;
cin>>n;
vector<int>weight(n);
long long sum=0;
for(int i=0;i<n;i++)
{
    cin>>weight[i];
    sum+=weight[i];
}
long long sol=LLONG_MAX;
for(int i=0;i<(1<<n);i++)
{
    long long sum2=0;
    for(int j=0;j<n;j++)
    {
        if(i&(1<<j))
        {
            sum2+=weight[j];
        }
    }
    long long sum3=sum-sum2;
    sol=min(sol,abs(sum2-sum3));
}
cout<<sol<<endl;
    return 0;
} 