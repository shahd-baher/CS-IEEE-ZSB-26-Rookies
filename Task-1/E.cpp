#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;
int main()
{
 int n;
 long long x;
 cin>>n>>x;
 vector<pair<long long,int>> key(n);
 for(int i=0;i<n;i++)
 {
   cin>>key[i].first;
   key[i].second=i+1;
 }
 sort(key.begin(),key.end());
 int a=0,y=n-1;
 while(a<y)
 {
    long long sum=key[a].first+key[y].first;
    if(sum==x)
    {
        int s1=key[a].second;
        int s2=key[y].second;
        if(s1>s2)
        swap(s1,s2);
        cout<<s1<<" "<<s2;
        return 0;
    }
    else if(sum<x)
    {
        a++;
    }
    
    else
    {
        y--;
    }
 }
 cout<<"IMPOSSIBLE";
    return 0;
} 