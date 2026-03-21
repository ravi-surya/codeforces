#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int a[105];
    int pos[105];

    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pos[a[i]] = i;   // store position of each value
    }

    for(int i = 1; i < n; i++)
    {
        if((pos[i] % 2) == (pos[i+1] % 2))
        {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }

    return 0;
}



