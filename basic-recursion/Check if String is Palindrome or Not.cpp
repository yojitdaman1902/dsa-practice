#include <bits/stdc++.h>

using namespace std;

void checkPalindrome(string str , string temp , int size , int left , int right){
    if(left >= size/2){
        cout << "palindrome";
        return;
       }

    if(temp[left] != temp[right]){
        cout << "not palindrome";
        return;
    }

    left ++ ;
    right -- ;

    checkPalindrome( str , temp ,  size , left , right );
}

int main(){
    string temp = "";
    string str;
    getline (cin , str);
    int strsize = str.size();
    for(int i = 0 ; i < strsize ; i++){
        if(isalnum(str[i])){
            temp += tolower(str[i]);
        }
    }
    int size = temp.size();
    int left = 0;
    int right = size - 1;


    checkPalindrome( str , temp ,  size , left , right );
}