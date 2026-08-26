#include <bits/stdc++.h>

using namespace std;

int cnt = 1;

void Print(int n , int number){
    if(cnt > n){
        return;
    }
    cout << number;
    cnt++;
    Print(n , number);
}

int main(){
    int n;
    int number;
    cin >> number;
    cin >> n;
    Print(n , number);
}