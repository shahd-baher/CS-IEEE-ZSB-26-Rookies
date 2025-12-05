#include <iostream>
#include <set>
using namespace std;
int main()
{
 int num;
 cin>>num;
 set<long long> s;
 for(int i=1;i<=num;i++)
 {
    long long a;
    cin>>a;
    s.insert(a);
 }cout<<s.size();
    return 0;
} 