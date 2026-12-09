#include <iostream>

using namespace std;

int n;
int memo[1001];

int dfs(int n){
    if(memo[n] != -1) return memo[n];
    else{
        memo[n] = (dfs(n-2) + dfs(n-3))%10007;
        return memo[n];
    }
}

int main() {
    cin >> n;
    fill(memo, memo+1001 , -1);
    // Please write your code here.
    memo[0] = 0; 
    memo[1] = 0;
    memo[2] = 1;
    memo[3] = 1;
    memo[4] = 1;

    cout << dfs(n);
    return 0;
}