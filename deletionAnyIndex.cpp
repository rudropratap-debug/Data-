#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter size of array : ";
    cin>>size;

    int arr[size];
    
    for(int i = 0; i < size; i++){
        cout<<"Element - "<<i<<" ";
        cin>>arr[i];
    }

    int index; 
    cout<<"Enter the index of the number you want to delete : ";
    cin>>index;

    for(;;){
        if(index >= size || index < 0){
            cout<<"Invalid index. Enter again : ";
            cin>>index;
        }

        else{
            break;
        }
    }

    for(int i = index; i < size - 1; i++){
        arr[i] = arr[i+1];
    }

    for(int i = 0; i < size - 1; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}