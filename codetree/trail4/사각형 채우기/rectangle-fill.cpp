#include <iostream>

using namespace std;

int n;
int memo[1001];

int dfs(int N){
    if(memo[N] != -1) return memo[N];
    else{
        memo[N] = (dfs(N-1) + dfs(N-2)) % 10007;
        return memo[N];
    }
}

int main() {
    cin >> n;
    fill(memo, memo+1001, -1);
    memo[1] = 1; 
    memo[2] = 2; 

    cout << dfs(n);
    // Please write your code here.

    return 0;
}
