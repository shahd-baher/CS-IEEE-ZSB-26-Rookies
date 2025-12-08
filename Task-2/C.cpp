#include <iostream>
#include<vector>
using namespace std;
int main()
{
int n,q;
cin>>n>>q;
vector<int>t1(n+1,0),t2(n+1,0),t3(n+1,0);
for(int i=1;i<=n;i++)
{
    int x;
    cin>>x;
    t1[i]=t1[i-1];
    t2[i]=t2[i-1];
    t3[i]=t3[i-1];
    if(x==1)
    t1[i]++;
    else if(x==2)
    t2[i]++;
    else if(x==3)
    t3[i]++;
}
while(q--)
{
    int a,b;
    cin>>a>>b;
    cout<<t1[b]-t1[a-1]<<" ";
    cout<<t2[b]-t2[a-1]<<" ";
    cout<<t3[b]-t3[a-1]<<endl;
}
  
    return 0;
} 