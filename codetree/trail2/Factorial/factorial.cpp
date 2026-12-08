#include <iostream>

using namespace std;

int N;

int dfs(int N){
    if(N == 1) return 1; 
    return dfs(N-1)*N;
}

int main() {
    cin >> N;
    cout << dfs(N);
    // Please write your  code here.

    return 0;
}