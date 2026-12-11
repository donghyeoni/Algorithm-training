#include <iostream>
#include <algorithm>

using namespace std;

const int MAX_N = 1000;

int N;
int M[MAX_N];
int dp[MAX_N];

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> M[i];
    }

    int ans = 1; 

    for (int i = 0; i < N; i++) {
        dp[i] = 0; 
        for (int j = 0; j < i; j++) {
            if (M[j] > M[i]) {
                dp[i] = max(dp[j], dp[i]);
            }
        }
        dp[i] += 1; 
        if (dp[i] > ans) ans = dp[i]; 
    }
    
    cout << ans; 

    return 0;
}
