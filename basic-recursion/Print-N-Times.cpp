#include <bits/stdc++.h>

using namespace std;

int cnt = 1;

void Print(int n){
    if(cnt > n){
        return;
    }
    cout << cnt;
    cnt++;
    Print(n);
}

int main(){
    int n;
    cin >> n;
    Print(n);
}