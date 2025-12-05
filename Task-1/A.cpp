#include <iostream>
#include <vector>
using namespace std;
int main()
{
 int x, num_parts;
 cin>>x>>num_parts;
 vector<int> weight(num_parts+1);
 for(int i=1;i<=num_parts;i++)
 {
    cin>>weight[i];
 }
 int queries;
 cin>>queries;
 vector<bool> connected(num_parts+1,false);
 long long curr_weight=x;
 while(queries--)
 {
    int num;
    cin>>num;
 if(!connected[num])
 {
    connected[num]=true;
    curr_weight+=weight[num];
 }
 else
 {
    connected[num]=false;
    curr_weight-=weight[num];
 }
 cout<<curr_weight<<endl;
}
    return 0;
} 