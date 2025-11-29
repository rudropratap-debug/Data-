#include<iostream>
using namespace std;

int main(){

    int n,num;
    cout<<"Enter size of the array: ";
    cin>>n;
    
    int arr[n+1];

    for(int i = 0; i < n; i++){
        cout<<"Enter element - "<<i<<": ";
        cin>>arr[i];
    }

    cout<<"Enter the number: ";
    cin>>num;

    arr[n] = num;

    for(int i = 0; i < n+1; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}