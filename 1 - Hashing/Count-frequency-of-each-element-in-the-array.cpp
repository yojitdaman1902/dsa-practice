#include <bits/stdc++.h>

using namespace std;

void frequency(int arr[] , int size){
    unordered_map < int , int > temp;

    for (int i = 0 ; i < size ; i++){
        temp[arr[i]]++;
    }

    for(auto it : temp){
        cout << it.first << " -> " << it.second << endl;
    }
}

int main(){
    int arr[] = {1, 4, 5 ,6 ,2 , 1, 4, 5, 3};
    int size = sizeof(arr)/sizeof(arr[0]);

    frequency(arr , size);
}
    
