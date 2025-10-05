#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"Size of array : ";
    cin>>size;

    int arr[size];
    
    for(int i = 0; i < size; i++){
        cin>>arr[i];
    }

    for(int i = 0; i < size-1; i++){
        arr[i] = arr[i+1];
    }

    for(int i = 0; i < size-1; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}