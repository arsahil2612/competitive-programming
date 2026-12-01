#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int a, b;
    cin >> a >> b;

    if(b >= a) cout << "-1\n";
    else if(b == 1) cout << "1\n";
    else if(a >= 2*b){
        cout << b << '\n';
    }
    else{
        cout << a%b << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }

    return 0;
}
