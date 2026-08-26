#include <bits/stdc++.h>

using namespace std;


int Factorial(int n , int cnt){
    if(cnt > n){
        return 1;
    }
    int factorial = cnt * Factorial(n ,cnt + 1);
    return factorial;
}

int main(){
    int n;
    cin >> n;
    int cnt = 1;
    cout << Factorial(n , cnt);
}