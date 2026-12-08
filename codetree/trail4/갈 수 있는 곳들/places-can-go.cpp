#include <iostream>
#include <vector> 
#include <queue>
using namespace std;

int N, K; 
int arr[100][100] = {0};
int visit[100][100] = {0};
int dxs[4] = {0,0,-1,1};
int dys[4] = {1,-1,0,0};

void Input(){
    for(int i = 0 ; i < N ; i++){
        for(int j = 0 ; j < N ; j++){
            cin >> arr[i][j]; 
        }
    }
}

bool in_range(int x, int y){
    return 0 <= x && x < N && 0 <= y && y < N;
}

int main() {
    // Please write your code here.
    cin >> N >> K ; 
    Input(); 
    
    queue<pair<int,int>> qu; 

    for(int i = 0 ; i < K ; i++){
        int x, y; 
        cin >> x >> y ;
        qu.push({x-1,y-1});  
    }
    
    int cnt = 0;
    while(!qu.empty()){
        auto[x, y] = qu.front();
        qu.pop();
        if(visit[x][y]) continue; 
        visit[x][y] = 1; 
        cnt ++; 

        for(int i = 0 ; i < 4 ; i++){
            int dx = x + dxs[i]; 
            int dy = y + dys[i]; 
            if(in_range(dx, dy) && arr[dx][dy] == 0 && visit[dx][dy] == 0){
                qu.push({dx,dy});
            }
        }
    }

    cout << cnt ; 

    return 0;
}