#include <stdio.h>
void push(int stack[], int top,int maxsize){
    if(*top==maxsize-1){
        printf("Stack overflow \n");
    }else{
        int value;
        printf("Enter the value to push: ");
        scanf("%d", &value);
        stack[top] = value;
        top++;
    }
}
void pop(int stack[], int *top){
    if(top==0){
        printf("Stack underflow \n");
    }else{
        printf("The Popped value is: %d \n", stack[--top]);
    }
}
void display(int stack[], int top){
    if(top==0){
        printf("Stack is empty \n");
    }else{
        printf("Stack elements: \n");
        for(int i=top-1; i>=0; i--){
            printf("%d \n", stack[i]);
        }
    }
}
void peek(int stack[], int top){
    if(top==0){
        printf("Stack is empty \n");
    }else{
        printf("Top element: %d \n", stack[top]);
    }
}
int main(){
    int stack[100];
    int top = 0;
    int maxsize = 100;
    int choice;
    do{
        printf("1. Push \n");
        printf("2. Pop \n");
        printf("3. Display \n");
        printf("4. Peek \n");
        printf("5. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                push(stack, &top, maxsize);
                break;
            case 2:
                pop(stack, &top);
                break;
            case 3:
                display(stack, top);
                break;
            case 4:
                peek(stack, top);
                break;
            case 5:
                printf("Exiting... \n");
                break;
            default:
                printf("Invalid choice \n");
        }
    }while(choice!=5);
    return 0;
}