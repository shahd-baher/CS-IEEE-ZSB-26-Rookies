#include <bits/stdc++.h>
using namespace std;
int main()
{
ios_base::sync_with_stdio(false);
cin.tie(NULL);
    
    long long modulo=1e9+7;
    int n;
    cin>>n;
    long long sol=1;
    for(int i=0;i<n;i++)
    {
        sol=(sol*2)%modulo;
    }
    cout<<sol<<endl;

    return 0;
    
} 