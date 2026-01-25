#include <bits/stdc++.h>
using namespace std;
int main()
{
int t;
cin>>t;
while(t--)
{
    int n;
    cin>>n;
    vector<int>weight(n);
   for(int i=0;i<n;i++)
    {
        cin>>weight[i];
    }
    int l=0;
    int r=n-1;
    long long suma=0,sumb=0;
    int sol=0;
    while(l<=r)
    {
        if(suma<=sumb)
        {
        suma+=weight[l];
        l++;
        }
        else
        {
        sumb+=weight[r];
        r--; 
        }
        if(suma==sumb)
        {
            int largea=l;
            int largeb=n-1-r;
            sol=max(sol,largea+largeb);
        }
    }
    cout<<sol<<endl;
}
    return 0;
} 