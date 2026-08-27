#include <bits/stdc++.h>

using namespace std;

int LargestElement(vector <int> &arr){
    int temp = arr[0];
    for(int i = 0 ; i < arr.size() ; i++){
        if(arr[i] > temp){
            temp = arr[i];
        }
    }
    return temp;
}


int main(){
    vector <int> arr = {2, 5, 1, 3, 0};

    cout << LargestElement(arr);
    
}