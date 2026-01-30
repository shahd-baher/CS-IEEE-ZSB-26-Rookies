#include <bits/stdc++.h>
using namespace std;
int main()
{
ios_base::sync_with_stdio(false);
cin.tie(NULL);
#include <bits/stdc++.h>
using namespace std;


    int N;
    cin >> N;

    vector<int> a(N);
    for (int i = 0; i < N; i++) {
        cin >> a[i];
    }

    int x = 0;
    for (int i = 0; i < N; i++) {
        x ^= a[i];
    }

    for (int i = 0; i < N; i++) {
        cout << (x ^ a[i]);
        if (i + 1 < N) cout << " ";
    }
    cout << "\n";


    return 0;
} 