#include <bits/stdc++.h>
using namespace std;
int main()
{
   
   int n;
   cin>>n;
   vector<int>time(n);
   for(int i=0;i<n;i++)
   cin>>time[i];
   int l=0;
   int r=n-1;
   long long timea=0,timeb=0;
   int barsa=0,barsb=0;
   while(l<=r)
   {
    if(timea<=timeb)
    {
        timea+=time[l];
        l++;
        barsa++;
 
    }
    else
    {
       timeb+=time[r];
         r--;
       barsb++;
      
    }
   }
   cout<<barsa<<" "<<barsb;
    return 0;
} 