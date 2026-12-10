#include <iostream>
#include <climits>

using namespace std;

int n;
int grid[100][100];

int find_max(int k, int memo[100][100]){
    for(int i = 1 ; i < n ; i++){
        for(int j = 1 ; j < n ; j++){
            if(grid[i][j] < k) memo[i][j] = -1; 
            else if(memo[i-1][j] == -1 && memo[i][j-1] == -1) memo[i][j] = -1; 
            else if(memo[i-1][j] == -1){
                memo[i][j] = max(memo[i][j-1], grid[i][j]);
            }
            else if(memo[i][j-1] == -1){
                memo[i][j] = max(memo[i-1][j], grid[i][j]);
            }
            else{
                memo[i][j] = max(grid[i][j], min(memo[i][j-1], memo[i-1][j]));
            }
        }
    }
    if(memo[n-1][n-1] - k < 0) return INT_MAX;
    return memo[n-1][n-1] - k;
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    int ans = INT_MAX; 
    for(int k = 1 ; k < 101 ; k++){
        int memo[100][100];
        
        memo[0][0] = (grid[0][0] < k) ? -1 : grid[0][0];
        
        for(int i = 1 ; i < n ; i++){
            if(grid[i][0] < k || memo[i-1][0] < k) memo[i][0] = -1; 
            else memo[i][0] = max(grid[i][0], memo[i-1][0]);

            if(grid[0][i] < k || memo[0][i-1] < k) memo[0][i] = -1;  
            else{memo[0][i] = max(grid[0][i], memo[0][i-1]);}
        }
        if(find_max(k,memo) != INT_MAX) {
            int result = find_max(k, memo);
            if(result < ans) ans = result; 
        }
    }

    cout << ans; 
    // Please write your code here.
    return 0;
}
