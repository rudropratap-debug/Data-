#include<iostream>
using namespace std;

int main(){
    int size;
    

    cout<<"Size of the array : ";
    cin>>size;
    int arr[size];

    for(int i = 0; i < size; i++){
        cin>>arr[i];
    }

    for(int i = 0; i < size - 1; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}