#include <bits/stdc++.h>

using namespace std;

int main(){
    int array[6] = {13,46,24,52,20,9};

    for(int i = 0 ; i < 6 ; i++){
        int didSwap = 0;
        for(int j = 0 ; j < 5 ; j++){
        if( array[j] > array[j+1] ){
            swap(array[j] , array[j+1]);
            didSwap++;
        }
        }
        if( didSwap == 0){
            break;
        }
    }
    for(int i = 0 ; i < 6 ; i++){
        cout << array[i] << " ";
    
    }
}
