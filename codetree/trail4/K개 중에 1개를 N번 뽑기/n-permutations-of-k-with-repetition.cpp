#include <iostream>
#include <vector> 

using namespace std;

int K, N;
vector<int> arr; 

void dfs(int count){
    if(count == N+1) {
        for(int i = 0 ; i < arr.size() ; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
        return; 
    } 
    for(int i = 1 ; i <= K ; i++){
        arr.push_back(i);
        dfs(count+1);
        arr.pop_back();
    }
}

int main() {
    cin >> K >> N;
    dfs(1);
    // Please write your code here.
    return 0;
}
