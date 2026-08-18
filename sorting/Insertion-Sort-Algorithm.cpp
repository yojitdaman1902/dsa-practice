#include <bits/stdc++.h>

using namespace std;


int main(){
    int array[6] = {13,46,24,52,20,9};

    for(int i = 0 ; i < 6 ; i++){
        int j = i;
        while(j > 0 && array[j] < array[j-1]){
            swap(array[j] , array[j-1]);
            j--;
        }
    }
    for(int i = 0 ; i < 6 ; i++){
        cout << array[i] << " ";
    }

}