#include <iostream>
using namespace std;

void solve()
{
    int n, h, l;
    cin >> n >> h >> l;

    int row = 0, col = 0, both = 0;

    for(int i = 0; i < n; i++)
    {
        int a;
        cin >> a;

        if(a <= h && a <= l) both++;
        else if(a <= h) row++;
        else if(a <= l) col++;
    }

    int pairs = min(row, col);

    int remaining = both;

    int ans = pairs + min(remaining, (n - 2*pairs)/2);

    cout << ans << "\n";
}

int main()
{
    int t;
    cin >> t;

    while(t--)
        solve();
}
