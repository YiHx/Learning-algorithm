#include <bits/stdc++.h>
using namespace std;
#define endl '\n'


void solve(){
    int n,k;
    cin >> n >> k;
    string s;
    cin >> s;

    int ans = 0;
    for(int i =0;i<s.size();i++){
        if(s[i] == 'o' && (i < k || s[i - k] == '.'))ans++;
    }
    cout << ans <<endl;
}
int main () {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T =1;
    // cin>>T;
    while(T--){
        solve();
    }
    return 0;
}