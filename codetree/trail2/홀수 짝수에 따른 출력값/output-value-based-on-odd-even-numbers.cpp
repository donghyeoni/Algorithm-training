#include <iostream>
using namespace std;

int N;

int dfs(int n){
    if(n == 1) return 1;
    return n + dfs(n-2);
}

int dfs2(int n){
    if(n == 0) return 0;
    return n+ dfs2(n-2);
}

int main() {
    cin >> N;

    if(N%2==1) {
        cout << dfs(N);
    }
    else cout << dfs2(N);
    // Please write your code here.

    return 0;
}