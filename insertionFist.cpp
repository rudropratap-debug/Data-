#include<iostream>
using namespace std;

int main(){

    int n,num;
    cout<<"Enter size of the array: ";
    cin>>n;
    cout<<"Enter the number :";
    cin>>num;

    int arr[n+1];

    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    for(int i = n; i > 0; i--){
        arr[i] = arr[i-1];
    }
    arr[0] = num;

    for(int i = 0; i < n+1; i++){
        cout<<arr[i];
    }
    return 0;
}
