#include <iostream>

using namespace std;

int N;
int memo[46] = {0};

int dfs(int N){
    if(N == 1 || N == 2) return 1; 
    else if(memo[N] != 0) return memo[N];
    else{
        memo[N] = dfs(N-1) + dfs(N-2);  
        return memo[N];
    }
}

int main() {
    cin >> N;
    memo[1] = 1; 
    memo[2] = 1;
    // Please write your code here.
    cout << dfs(N);
    return 0;
}
