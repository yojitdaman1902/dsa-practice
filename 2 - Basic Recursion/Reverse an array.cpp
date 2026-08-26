#include <bits/stdc++.h>

using namespace std;

void Reverse(vector <int> &arr , int left , int right , int size){
    if(left > size/2){
        return;
    }
    swap(arr[left] , arr[right]);
    Reverse(arr ,  left + 1 ,  right - 1 , size);
    
}

int main(){
    vector <int> arr = { 1 , 2 , 3 , 4 , 5};
    int size = arr.size();
    int left = 0;
    int right = size - 1;
    Reverse(arr ,  left ,  right , size);
    for(int i = 0 ; i < size ; i++){
        cout << arr[i] << " ";
    }
    
}