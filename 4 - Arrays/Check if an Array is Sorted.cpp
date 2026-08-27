#include <bits/stdc++.h>

using namespace std;

bool checkSort(vector <int> &arr){
    for(int i = 0 ; i < arr.size() - 1; i++){
        if(arr[i] > arr[i+1]){
            return false;
        }
    }
    return true;
}

int main(){
    vector <int> arr = {2, 5, 1, 3, 0};

    cout << checkSort(arr);
}