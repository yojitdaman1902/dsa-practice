#include <bits/stdc++.h>

using namespace std;

int main(){
    int n = 6;
    int array[n] = {13,46,24,52,20,9};

    for(int i = 0 ; i <= n-2 ; i++){
        int min = i;

        for(int j = i ; j <= n-1 ; j++){
            if( array[j] < array[min]){
                min = j;
            }
        }
        swap(array[min] , array[i]);
    }

    for(int i = 0 ; i <= n-1; i++){
        cout << array[i] << " ";
    }
}
