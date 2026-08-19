#include <bits/stdc++.h>

using namespace std;

int cnt = 0;

void Print(int n , string name){
    if(cnt == n){
        return;
    }
    cout << name << endl;
    cnt++;
    Print(n , name);
}

int main(){
    int n;
    string name;
    cin >> n;
    cin >> name;

    Print(n , name);
}