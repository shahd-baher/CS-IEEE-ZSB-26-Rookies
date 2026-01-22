#include <bits/stdc++.h>
using namespace std;
int shops(vector<int>& price,long long money)
{
    int left=0;
    int right=price.size()-1;
    int sol=-1;
    while(left<=right)
    {
        int mid=left+(right-left)/2;
        if(price[mid]<=money)
        {
            sol=mid;
            left=mid+1;
        }
        else
        {
            right=mid-1;
        }
    }
    return sol+1;
}
int main()
{
int n;
cin>>n;
vector<int>prices(n);
for(int i=0;i<n;i++)
{
    cin>>prices[i];
}
sort(prices.begin(),prices.end());
int q;
cin>>q;
while(q--)
{
    long long m;
    cin>>m;
    cout<<shops(prices,m)<<endl;
}
    return 0;
} 