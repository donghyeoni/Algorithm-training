#include <iostream>

using namespace std;

int memo[20];
int n;

int count_bst(int n){
    if(memo[n] != -1) return memo[n];
    else {
        int SUM = 0; 
        for(int i = 0 ; i < n ; i++){
            SUM += count_bst(i) * count_bst(n-1-i);
        }
        memo[n] = SUM;
        return SUM;
    }
}

int main() {
    fill(memo, memo+20, -1);
    memo[0] = 1;
    memo[1] = 1;
    memo[2] = 2;
    memo[3] = 5; 
    
    cin >> n;
    cout << count_bst(n);

    // Please write your code here.



    return 0;
}
