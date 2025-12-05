#include <iostream>
using namespace std;
int main()
{
  string seq;
  cin>>seq;
  int nowbiggest=1,longest=1;
  for(int i=1;i<=seq.size();i++)
  {
    if(seq[i]==seq[i-1])
    {
        nowbiggest++;
    }
    else
    {
        nowbiggest=1;
    }
    longest=max(longest,nowbiggest);
  }
  cout<<longest;
    return 0;
} 