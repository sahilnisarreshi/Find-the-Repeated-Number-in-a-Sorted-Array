// question no 4
// given the array of integers nums contaning n+1 integers where each integer is in the range [1,n] inclusive in sorted order
//there is only one repeated number in nums , return this repeated number
#include<iostream>
using namespace std ; 
int main (){
    int arr []={1,2,3,4,4,5,6,7};
    int n = 8;
    int low = 1;
    int high = n-1;
    int ans =-1;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(arr[mid]==mid+1) low = mid+1;
        if(arr [mid]==arr[mid -1]) {
            cout<<"repeated number is: "<<mid; // this is the repeating one
            break;
        }
        else high = mid -1;
    }
}