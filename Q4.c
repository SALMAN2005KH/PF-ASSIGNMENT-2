#include<stdio.h>
void push(int stack[],int *top,int n);
void pop(int stack[],int *top);
void peek(int stack[],int *top);
void display(int stack[],int *top);
int main(){
    int n,ch;
    printf("enter the length of stack array\n");
    if(scanf("%d",&n)!=1)return 0;
    int stack[n],top=-1;
    printf("here are the menu;\n1.push\n2.pop\n3.peek\n4.display\n5.exit");
    while(1){
    printf("enter choice\n");    
    if(scanf("%d",&ch)!=1)return 0;
    switch (ch)
    {
    case 1:
        push(stack,&top,n);
        break;
    case 2:
        pop(stack,&top);
        break;
    case 3:
        peek(stack,&top);
        break; 
    case 4:
        display(stack,&top);
        break;
    case 5:
        printf("THANKYOU\n");
        return 0;           
    default:
        printf("invalid choice\n");
        break;
    }}
    return 0; 
}
void push(int stack[],int *top,int n){
    if(*top==n-1){
        printf("stack overflow\n");
        return;
    }
    int value;
    printf("enter an element into a stack\n");
    scanf("%d",&value);
    stack[++(*top)]=value;
    printf("%d pushed in the stack\n",value);
}
void pop(int stack[],int *top){
    if(*top==-1){
        printf("stack is underflow\n");
        return;
    }
    printf("%d poped from stack\n",stack[*top]);
    --*top;
}
void peek(int stack[],int *top){
    if(*top==-1){
        printf("stack is empty\n");
    }
    printf("the top element of stack is %d\n",stack[*top]);
}
void display(int stack[],int *top){
    printf("the total element of array is :");
    for(int i=0;i<*top+1;i++){
        printf("%d\n",stack[i]);
    }
}
