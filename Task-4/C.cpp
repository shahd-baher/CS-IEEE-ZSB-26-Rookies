#include <bits/stdc++.h>
using namespace std;
int main()
{
int t;
cin>>t;
while(t--)
{
    long long n,k;
    cin>>n>>k;
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    cin>>arr[i];
    vector<int>repeat(n+1,0);
    for(int i=0;i<n;i++)
    {
        repeat[arr[i]]++;
    }
    bool flag=true;
    for(int i=1;i<=n;i++)
    {
        if(repeat[i]%k!=0)
        {
            flag=false;
            break;
        }
    }
    if(!flag)
    {
        cout<<0<<endl;
        continue;
    }
    vector<int>a(n+1,0);
    for(int i=1;i<=n;i++)
        a[i]=repeat[i]/k;
        
        vector<int>freq(n+1,0);
        int l=0;
        long long sol=0;
        for(int r=0;r<n;r++)
        {
         freq[arr[r]]++;
            while(freq[arr[r]]>a[arr[r]])
        {
            freq[arr[l]]--;
            l++;
        }
        sol+=r-l+1;
        }
    
    
    
    cout<<sol<<endl;
    }

    return 0;
} 