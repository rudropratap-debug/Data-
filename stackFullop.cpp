#include<iostream>
using namespace std;

int top = -1;
void op(){
    cout<<"\t1.Push"<<endl;
    cout<<"\t2.Pop"<<endl;
    cout<<"\t3.Peak"<<endl;
    cout<<"\t4.isFull"<<endl;
    cout<<"\t5.isEmpty"<<endl;
    cout<<"\t6.Display"<<endl;
    cout<<"\t7.Exit"<<endl;
}

void push(int st[],int size,int num){
    if(top == size - 1){
        cout<<"Stack overflow"<<endl;
    }

    else{
        top++;
        st[top] = num;
    }
}


void pop(int st[]){
    if(top == -1){
        cout<<"Stack Underflow"<<endl;
    }

    else{
        cout<<"Popped number: "<<st[top]<<endl;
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
    cout<<"Enter size of stack: ";
    cin>>size;
    int st[size];
    
    while(1){
        op();
        int opNO;
        cout<<"Enter the number of operation: ";
        cin>>opNO;

        if(opNO == 1){
            int num;
            cout<<"Enter the number you want to push: ";
            cin>>num;
            push( st, size, num);
        }

        else if(opNO == 2){
            pop(st);
        }
        else if(opNO == 3){
            peak(st);
        }
        else if(opNO == 4){
            isFull(size);
        }
        else if(opNO == 5){
            isEmpty();
        }
        else if(opNO == 6){
            display(st);
        }
        else if(opNO == 7){
            break;
        }
    }

    cout<<"Operation Existed"<<endl;

    return 0;
}