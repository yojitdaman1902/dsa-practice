#include <bits/stdc++.h>

using namespace std;

int secondLargest(vector <int> &arr){
    int largest = arr[0];
    int sLargest = INT_MIN;
    
    for(int i = 1 ; i < arr.size() ; i++){
        if(arr[i] > largest){
            sLargest = largest;
            largest = arr[i];
        }
       else if(arr[i] > sLargest && arr[i] < largest){
            sLargest = arr[i];
        }
    }

    return sLargest;
}

int main(){
    vector <int> arr = {2, 5, 1, 3, 0};

    cout << secondLargest(arr);
}