#include <iostream>
using namespace std;

int N, M;
int arr[51][51];
bool visited[51][51];
int dxs[4] = {0, 0, 1, -1};
int dys[4] = {1, -1, 0, 0};

bool in_range(int x, int y){
    return 0 <= x && x < N && 0 <= y && y < M;
}

// (x, y)와 이어진, K보다 높은 칸을 전부 방문 표시
void dfs(int x, int y, int K){
    visited[x][y] = true;
    for(int d = 0; d < 4; d++){
        int nx = x + dxs[d];
        int ny = y + dys[d];
        if(in_range(nx, ny) && !visited[nx][ny] && arr[nx][ny] > K)
            dfs(nx, ny, K);
    }
}

// 높이 K일 때 안전 영역 개수
int count_zones(int K){
    for(int i = 0; i < N; i++)
        for(int j = 0; j < M; j++)
            visited[i][j] = false;

    int zones = 0;
    for(int i = 0; i < N; i++){
        for(int j = 0; j < M; j++){
            if(arr[i][j] > K && !visited[i][j]){
                zones++;          // 새 영역의 시작점을 발견
                dfs(i, j, K);     // 그 영역 전체를 방문 처리
            }
        }
    }
    return zones;
}

int main() {
    cin >> N >> M;

    int max_num = 0;
    for(int i = 0; i < N; i++){
        for(int j = 0; j < M; j++){
            cin >> arr[i][j];
            if(arr[i][j] > max_num) max_num = arr[i][j];
        }
    }

    int ans_k = 1, ans_zone = 0;
    for(int k = 1; k <= max_num; k++){
        int zones = count_zones(k);
        if(zones > ans_zone){
            ans_zone = zones;
            ans_k = k;
        }
    }

    cout << ans_k << " " << ans_zone;
    return 0;
}