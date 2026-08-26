#include <bits/stdc++.h>

using namespace std;


void Print(int n , int cnt){
    if(cnt == 0){
        return;
    }
    cout << cnt;
    cnt --;
    Print(n ,cnt);
}

int main(){
    int n;
    cin >> n;
    int cnt = n;
    Print(n , cnt);
}