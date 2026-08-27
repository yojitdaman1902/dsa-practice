#include <bits/stdc++.h>

using namespace std;


int partition(vector <int> &arr , int low , int high){
    int pivot = arr[low];
    int i = low;
    int j = high;

    while(i < j){
        while(pivot >= arr[i] && i < high){
            i++;
        }
        while(pivot < arr[j] && j > low){
            j--;
        }
        if(i < j)swap(arr[i], arr[j]);

    }
    swap(arr[low] , arr[j]);
    return j;


}

void QuickSort(vector <int> &arr , int low , int high){
   if(low < high){
    int pIndex = partition(arr , low , high);
    QuickSort(arr , low , pIndex - 1);
    QuickSort(arr , pIndex + 1 , high);
   }
}



int main(){
    vector <int> arr = {4,1,7,9,3};

    QuickSort(arr , 0 , arr.size() - 1);

    for(int i = 0 ; i < arr.size() ; i++){
        cout << arr[i] << " ";
    }


}