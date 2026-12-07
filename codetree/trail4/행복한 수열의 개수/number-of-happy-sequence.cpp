#include <iostream>
#include <vector> 
using namespace std;

int arr[101][101] = {0};

int arrcnt(int arr[101], int N){
    int ans = 1 ;
    int cnt = 1 ; 
    for(int i = 0 ; i < N-1 ; i++){
        if(arr[i] == arr[i+1]) cnt ++;
        else cnt = 1; 
        if(cnt > ans) ans = cnt ; 
    }
    return ans; 
}

int arrcnt2(int arr[101][101], int N, int i){
    int ans = 1; 
    int cnt = 1; 
    for(int j = 0 ; j < N-1 ; j++){
        if(arr[j][i] == arr[j+1][i]) cnt ++; 
        else cnt = 1; 
        if(cnt > ans) ans = cnt ; 
    }
    return ans; 
}

int main() {
    // Please write your code here.
    int N, M;
    cin >> N >> M; 

    for(int i = 0 ; i < N ; i++){
        for(int j = 0 ; j < N ; j++){
            cin >> arr[i][j]; 
        }
    }

    int cnt = 0 ; 
    for(int i = 0 ; i < N ; i++){
        if(M <= arrcnt(arr[i],N)){
            cnt++;
        }
        if(M <= arrcnt2(arr, N, i)){
            cnt ++; 
        }
    }
    cout << cnt ; 
    return 0;
}