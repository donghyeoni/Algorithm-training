#include <iostream>
#include <climits>
using namespace std;

int arr[20][20] = {0};

int main() {
    // Please write your code here.
    int N = 0;
    cin >> N; 
    for(int i = 0 ; i < N ; i++){
        for(int j = 0 ; j < N ; j++){
            cin >> arr[i][j];
        }
    }

    int Mnum = INT_MIN;
    int count = 0 ;  

    for(int i = 0 ; i < N - 2 ; i++){
        for( int j = 0 ; j < N -2 ; j++){
            for(int k = i ; k < i+3 ; k++){
                for(int z = j ; z < j+3 ; z++){
                    if(arr[k][z]) count ++;
                }
            }
            if(count > Mnum) Mnum = count ; 
            count = 0 ;
        }
    }
    cout << Mnum; 

    return 0;
}