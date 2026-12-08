#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std; 

int arr[50][50] = {0};
int dxs[4] = {0, 0, -1, 1};
int dys[4] = {1, -1, 0, 0};
int N, M; 
int K_max = 0 ; 

void Input(){
    for(int i = 0 ; i < N ; i++){
        for(int j = 0 ; j < M ; j++){
            cin >> arr[i][j];
            if(arr[i][j] > K_max) K_max = arr[i][j];
        }
    }
}

bool in_range(int x, int y){
    return 0 <= x && x < N && 0 <= y && y < M ; 
}

void process2(int K, int x, int y, int visit[50][50]){
    for(int i = 0 ; i < 4 ; i++){
        int dx = x + dxs[i];
        int dy = y + dys[i]; 
        if(in_range(dx, dy) && arr[dx][dy] > K && visit[dx][dy] == 0){
            visit[dx][dy] = 1; 
            process2(K, dx, dy, visit);
        }
    }
}

int process1(int K){
    int visit[50][50] = {0};
    int cnt = 0 ; 
    for(int i = 0 ; i < N ; i++){
        for(int j = 0 ; j < M ; j++){
            if(arr[i][j] > K && visit[i][j] == 0){
                cnt++; 
                visit[i][j] = 1; 
                process2(K, i, j, visit);
            }
        }
    }
    return cnt ;
}


int main(){
    cin >> N >> M; 
    Input(); 

    int K = 1; 
    int ans = 0; 

    for(int i = 1 ; i <= K_max ; i++){
        int safe_zone = process1(i);
        if(safe_zone > ans){
            K = i; 
            ans = safe_zone; 
        }
    }
    cout << K << " " << ans; 

}