#include <bits/stdc++.h>

using namespace std;

void frequency(int arr[] , int size){
    unordered_map < int , int > temp;

    for (int i = 0 ; i < size ; i++){
        temp[arr[i]]++;
    }
    int maxFreq = 0;
    int maxElement = 0;
    int minFreq = INT_MAX;
    int minElement = 0;

    for(auto it : temp){

        int element = it.first;
        int freq = it.second;

        if( freq > maxFreq ) {
            maxFreq = freq;
            maxElement = element;
        }

        if( freq <= minFreq ) {
            minFreq = freq;
            minElement = element;
        }
        }
    
    cout << "max frequency element is: " << maxElement << " and it frequency is: " << maxFreq << endl;
    cout << "min frequency element is: " << minElement << " and it frequency is: " << minFreq << endl;   
   
    }

int main(){
    int arr[] = {1, 4, 5 ,6 ,2 , 1, 4, 5, 3};
    int size = sizeof(arr)/sizeof(arr[0]);

    frequency(arr , size);
}