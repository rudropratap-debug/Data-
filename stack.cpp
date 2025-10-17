#include<iostream> 
using namespace std;

int top = -1;

void push(int st[],int size,int num){
    if(top == size - 1){
        cout<<"Stack overflow"<<endl;
    }

    else{
        top++;
        st[top] = num;
    }
}


void pop(){
    if(top == -1){
        cout<<"Stack Underflow";
    }

    else{
        top--;
    }
}

void peak(int st[]){
    if(top == -1){
        cout<<"Stack underflow";
    }

    else{
        cout<<st[top];
    }
}


void isFull(int size){
    if(top == size - 1){
        cout<<"Stack is full"<<endl;
        
    }
    else{
        cout<<"Stack is not full"<<endl;
    }
}
void isEmpty(){
    if(top ==  - 1){
        cout<<"Stack is empty"<<endl;
        
    }
    else{
        cout<<"Stack is not empty"<<endl;
    }
}

void display(int st[]){
    for(int i = top; i >= 0;i--){
        cout<<st[i]<<endl;
    }
}


int main(){
    int size;
    cout<<"Enter size";
    cin>>size;
    int st[size];

    for(int i = 0; i < size; i++){
        int num;
    cout<<"Enter number you want to push : ";
    cin>>num;
    push(st,size,num);
    }

    pop();

    
    cout<<endl;
    peak(st);
    cout<<endl;

    isEmpty();
    cout<<endl;
    display(st);
    return 0;
}