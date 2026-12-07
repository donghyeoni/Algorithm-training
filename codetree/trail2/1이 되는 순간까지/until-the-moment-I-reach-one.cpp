#include <iostream>
using namespace std;

int cnt = 0 ; 

int dfs(int N, int cnt){
    if(N == 1) return 0;
    if(N %2 == 0) return dfs(N/2, cnt+1) + 1;
    else if(N%2 == 1) return dfs(N/3, cnt+1) + 1;
}

int main() {
    // Please write your code here.
    int N;
    cin >> N;
    cout << dfs(N, 0);
    return 0;
}