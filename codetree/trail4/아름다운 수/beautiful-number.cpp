#include <iostream>
#include <vector>

using namespace std;

int n;
int ans = 0; 
int cnt = 1; 
vector<int> arr;

bool b_check(){
    if(n == 1 && arr[0] == 1) return true; 
    else if(n == 1) return false;
    else if(n != 1){
        for(int i = 0 ; i < n ; i++){
            if(arr[i] == 2){
                cnt = 1; 
                while(i+1 < n && arr[i+1] == 2){
                    cnt++;
                    i++;
                }
                if(cnt % 2 != 0) return false; 
            }
            else if(arr[i] == 3){
                cnt = 1; 
                while(i+1 < n && arr[i+1] == 3){
                    cnt++; 
                    i++;
                }
                if(cnt%3 != 0) return false; 
            }
            else if(arr[i]==4){
                cnt = 1; 
                while(i+1 < n && arr[i+1] == 4){
                    cnt++;
                    i++;
                }
                if(cnt%4 != 0) return false; 
            }
            
        }
    }
    return true; 
}

void numbers(int k){
    if(k == n){
        if(b_check()) ans++;
        return ;
    }
    for(int i = 1; i < 5 ; i++){
        arr.push_back(i);
        numbers(k+1);
        arr.pop_back();
    }
}

int main() {
    cin >> n;
    numbers(0);
    // Please write your code here.
    cout << ans; 
    return 0;
}
