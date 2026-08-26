#include <bits/stdc++.h>

using namespace std;


int Print(int n , int cnt){
    if(cnt > n){
        return 0;
    }
    int sum = cnt + Print(n ,cnt + 1);
    return sum;
}

int main(){
    int n;
    cin >> n;
    int cnt = 1;
    cout << Print(n , cnt);
}