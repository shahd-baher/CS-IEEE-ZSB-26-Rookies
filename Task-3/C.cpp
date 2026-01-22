#include <bits/stdc++.h>
using namespace std;
int main()
{
int n,m,k;
cin>>n>>m>>k;
vector<long long> head(n);
vector<long long> body(m);
for(int i=0;i<n;i++)
cin>>head[i];
for(int i=0;i<m;i++)
cin>>body[i];
sort(head.begin(),head.end());
sort(body.begin(),body.end());
int ptr=0;
bool possible=true;
for(int i=0;i<k;i++)
{
    while(ptr<m && body[ptr]<head[i])
    {
        ptr++;
    }
    if(ptr==m)
    {
        possible=false;
        break;
    }
    ptr++;
}
cout<<(possible?"Yes":"No")<<endl;
    return 0;
} 