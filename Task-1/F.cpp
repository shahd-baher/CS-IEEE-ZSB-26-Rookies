#include <bits/stdc++.h>
using namespace std;
int main()
{
int n;
cin>>n;
vector<long long>s(n);
for(int i=0;i<n;i++)
{
    cin>>s[i];
}
vector<int> temp(n);
stack<pair<long long,int>> st;
for(int i=0;i<n;i++)
{
    while(!st.empty()&&st.top().first>=s[i])
    {
        st.pop();
    }
    if(st.empty())
    {
        temp[i]=0;
    }
    else
    {
        temp[i]=st.top().second;
    }
    st.push({s[i],i+1});
}
for(int x: temp)
cout<<x<<" ";
    return 0;
} 