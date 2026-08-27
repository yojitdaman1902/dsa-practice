#include <bits/stdc++.h>

using namespace std;

void removeDuplicates(vector <int> &arr , int i){

    if(i >= arr.size()){
        return;
    }

    if(arr[i] == arr[i-1]){
        arr.erase(arr.begin() + i);
    }
    else if(arr[i] != arr[i-1])  i++;

    removeDuplicates(arr , i);
}

int main(){
    vector <int> arr = {1,1,2,2,2,3,3};


    removeDuplicates(arr , 1);

    for(int i = 0 ; i < arr.size() ; i++){
        cout << arr[i] << " ";
    }
}