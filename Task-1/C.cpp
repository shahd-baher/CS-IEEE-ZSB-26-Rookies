#include <iostream>
#include<vector>
using namespace std;
int main()
{
long long n;
cin>>n;
long long sum=n*(n+1)/2;
if(sum%2!=0)
{
    cout<<"NO"<<endl;
    return 0;
}
cout<<"YES"<<endl;
vector<int> g1,g2;
if(n%4==0)
{
    for(int i=1;i<=n;i+=4)
    {
        g1.push_back(i);
        g1.push_back(i+3); 
        g2.push_back(i+1);
        g2.push_back(i+2);
    }
}
else
{
        g1.push_back(1);
        g1.push_back(2); 
        g2.push_back(3) ;
       for(int i=4;i<=n;i+=4)
        {
          g1.push_back(i);
          g1.push_back(i+3); 
          g2.push_back(i+1);
          g2.push_back(i+2);
        }
}
cout<<g1.size()<<endl;
for(int x : g1) cout<<x<<" ";
cout<<endl;
cout<<g2.size()<<endl;
for(int y : g2) cout<<y<<" ";
cout<<endl;

    return 0;
} 