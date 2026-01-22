#include <bits/stdc++.h>
using namespace std;
bool possible(long long r , vector<long long>& city,vector<long long>&tower)
{
    int m =tower.size();
    for(int i=0;i<(int)city.size();i++)
    {
        long long c=city[i];
        int index=lower_bound(tower.begin(),tower.end(),c)-tower.begin();
        bool ok=false;
        if(index<m && llabs(tower[index]-c)<=r)
        ok=true;
        if(index>0 && llabs(tower[index-1]-c)<=r)
        ok=true;
        if(!ok)
        return false;
    }
    return true;
}
int main()
{
int n,m;
cin>>n>>m;
vector<long long>city(n);
vector<long long> tower(m);
for(int i=0;i<n;i++)
cin>>city[i];
for(int j=0;j<m;j++)
cin>>tower[j];
long long left=0;
 long long right=2000000000LL;
 long long sol=right;
 while(left<=right)
 {
    long long mid=(left+right)/2;
    if(possible(mid,city,tower))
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
