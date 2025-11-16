#include <bits/stdc++.h>
using namespace std;

int minDistance(string s1, string s2) {
    int n = s1.size(), m = s2.size();
    vector<vector<int>> dp(n+1, vector<int>(m+1,0));

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1]==s2[j-1]) dp[i][j] = 1 + dp[i-1][j-1];
            else dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
        }
    }
    int LCS = dp[n][m];
    return (n-LCS) + (m-LCS);
}

int main() {
    string s1 = "sea", s2 = "eat";
    cout << minDistance(s1,s2) << endl;
    return 0;
}
