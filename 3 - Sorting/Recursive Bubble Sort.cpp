#include <bits/stdc++.h>

using namespace std;

void InnerLoop(vector <int> &arr , int InnerCounter){
    if(InnerCounter == arr.size() - 1){
        return;
    }

    if(arr[InnerCounter] >= arr[InnerCounter + 1]){
        swap(arr[InnerCounter] , arr[InnerCounter + 1 ]);
    }

    InnerLoop(arr , InnerCounter + 1);
}

void OuterLoop(vector <int> &arr , int OuterCounter , int InnerCounter){
    if(OuterCounter == arr.size()){
        return;
    }

    InnerLoop(arr , InnerCounter);
    OuterLoop(arr , OuterCounter + 1 , 0);


}

int main(){
    vector <int> arr = {13,46,24,52,20,9};

    OuterLoop(arr , 0 , 0);

    for(int i = 0 ; i < arr.size() ; i++){
        cout << arr[i] << " ";
    }

}