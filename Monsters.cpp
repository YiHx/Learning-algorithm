#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long

const int INF = 0x3f3f3f3f;

void solve(){
    int n;
    cin >> n;

    vector<pair<int,int>> a(n+1);
    for(int i =1;i<=n;i++){
        cin >> a[i].first >> a[i].second;
    }

    int curr =1;

    vector<vector<int>> dp(n,vector<int>(n+1,INF));

    dp[0][1] = 0;

    for(int i = 1;i< n;i++){
        for(int j = 1;j<=i+1;j++){
            dp[i][j] = dp[i-1][j];
            if(j - 1 > a[i].first && dp[i -1][j -1]!=INF){
                dp[i][j] = min(dp[i][j],dp[i-1][j-1] + a[i].second);
            }
        }
    }

    



    



}
signed main () {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T =1;
    // cin>>T;
    while(T--){
        solve();
    }
    return 0;
}