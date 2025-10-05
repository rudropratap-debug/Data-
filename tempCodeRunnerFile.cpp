#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter size of the array : ";
    cin>>size;

    int arr[size];

    for(int i = 0; i < size; i++){
        cout<<"Enter element - 0 : ";
        cin>>arr[i];
    }

    int start = 0;
    int end = size - 1;
    int count = 0;
    int key;
    cout<<"Enter number: ";
    cin>>key;

    bool found = false;

    int mid = (start + end) / 2;

    while(start <= end){
        
        if(arr[mid] == key){
            cout<<"Got it at index : "<<mid<<endl;
            count++;
            found = true;
            break;
        }

        else if(arr[mid] < key){
            start =  mid + 1;
        }

        else if(arr[mid] > key){
            end = mid - 1;
        }
        
        mid = (start + end) / 2;
    }

    if(!found){
        cout<<"Dosen't exist in the array"<<endl;
    }
    return 0;
}