#include<stdio.h>
#include<string.h>

void encode(char code[],int* n);
void decode(char code[],int* n);

int main(){
    char code[200];
    int choice,n;
    printf("MENU:-\n1.encode message.\n2.decode message.\n3.exit\n");
    while(1){
        printf("enter choice : ");
        scanf("%d",&choice);
        getchar();
        switch(choice){
            case 1:
                printf("enter message : ");
                gets(code);
                printf("your message : ");
                puts(code);
                n=strlen(code);
                encode(code,&n);
                break;
            case 2:
                decode(code,&n);
                break;
            case 3:
                printf("---THANKYOU----\n");
                return 0;
            default:
                printf("invalid choice\n");
        }
    }
}

void encode(char code[],int* n){
    int ascii[200];
    char rev[200];
    for(int i=0;i<*n;i++){
        rev[i]=code[*n-1-i];
    }
    rev[*n]='\0';
    printf("the reverse term is now: ");
    puts(rev);
    for(int i=0;i<*n;i++){
        ascii[i]=rev[i]^18;
        code[i]=ascii[i];
    }
    code[*n]='\0';
    printf("the encoded value is: ");
    puts(code);
}

void decode(char code[],int* n){
    int ascii[200];
    char rev[200];
    for(int i=0;i<*n;i++){
        ascii[i]=code[i]^18;
        rev[i]=ascii[i];
    }
    rev[*n]='\0';
    for(int i=0;i<*n;i++){
        code[i]=rev[*n-1-i];
    }
    code[*n]='\0';
    printf("the decoded message is: ");
    puts(code);
}

