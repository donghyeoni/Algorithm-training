#include <iostream>

using namespace std;

int n;
int grid[100][100];
int memo[100][100];
int dxs[2] = {1,0};
int dys[2] = {0,1};

bool in_range(int x, int y){
    return 0 <= x && x < n && 0 <= y && y < n;  
}

int max_sum(int x, int y){
    if(memo[x][y] != 0){
        return memo[x][y];
    }
    else{
        int pre = max(max_sum(x-1,y),max_sum(x, y-1));
        return memo[x][y] = pre + grid[x][y];
    }
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }
    memo[0][0] = grid[0][0];

    for(int i =1 ; i < n ; i++){
        memo[0][i] = memo[0][i-1] + grid[0][i];
        memo[i][0] = memo[i-1][0] + grid[i][0]; 
    }

    cout << max_sum(n-1,n-1);
    return 0;
}
