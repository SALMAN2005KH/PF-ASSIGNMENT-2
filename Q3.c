#include<stdio.h>
void update_sector_status(int grid[][5]){
    int i,j,ch,flag;
    printf("enter row(1-2) amd column(1-5) respectively\n");
    scanf("%d%d",&i,&j);
    if (i < 1 || i> 2 || j < 1 || j > 5) {
        printf("Invalid coordinates\n");
        return;
    }
    printf("chose\n1.power status\n2.overload warning.\n3.maintanace required\n");
    scanf("%d",&flag);
    if (flag < 1 || flag > 3) {
        printf("Invalid flag\n");
        return;
    }
    printf("1. for set\n2.for clear\n");
    scanf("%d",&ch);
    if(ch<1||ch>2){
        printf("invalid choice\n");
        return;
    }
    if(ch==1){
        grid[i-1][j-1]|=(1<<(flag-1));
    }
    else if(ch==2){
        grid[i-1][j-1]&=~(1<<(flag-1));
    }
}
void query_sector_status(int grid[][5]){
        int i,j;  
        printf("enter row(1-2) and column(1-5) to check status of sector\n");
        scanf("%d%d",&i,&j);
         if (i < 1 || i> 2 || j < 1 || j > 5) {
        printf("Invalid coordinates\n");
        return;
        }
        if(grid[i-1][j-1]&(1<<0))printf("power status: on\n");
        else printf("power status: off\n");
        if(grid[i-1][j-1]&(1<<1))printf("overload status: overloadeed\n");
        else printf("overload status: normal\n");
        if(grid[i-1][j-1]&(1<<2))printf("maintiancne required: yes\n");
        else printf("maintiancne required: no\n");
    
}
void run_system_diagnostic(int grid[][5]){
      int overloaded=0,maintainance=0;
      for(int i=0;i<2;i++){
        for(int j=0;j<5;j++){
            if(grid[i][j]&(1<<1))overloaded++;
            if(grid[i][j]&(1<<2))maintainance++;
        }
      }
      printf("total overloaded:%d\ntotal unmaintained:%d\n",overloaded,maintainance);
}
int main(){
    int choice,grid[2][5]={0};
    printf("we are working for 10 sectors represent as [2][5]\nInitially all are at 0 means power status off,overload warning normal and no maintance required\n");
    printf("you can chose any of the following option\n1.update sector status.\n2.query sector status.\n3.run system diagnostic\n4.Exit system");
    while(1){
    printf("enter your choice if you are done press 4\n");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1:
        update_sector_status(grid);
        break;
    case 2:
        query_sector_status(grid);
        break;
    case 3:
        run_system_diagnostic(grid);
        break;
    case 4:
        printf("THANKYOU");
        return 0;
        break;        
    default:
        printf("enter invalid credentials\n");
        break;
    }}
    return 0;
}
