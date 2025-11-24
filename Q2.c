#include<stdio.h>
#include<string.h>

int productcode[4]={1,2,3,4};
int qty[4]={50,10,20,8};
int price[4]={100,200,300,150};

int cartproductcode[4]={0};
int cartqty[4]={0};
int cartprice[4]={0};

int check,quantity,product,bill;
float totalbill;
char name[100];
int cnic;

void customer_information(){
    printf("enter name\n");
    scanf("%*c");
    gets(name);
    printf("enter cnic\n");
    scanf("%d",&cnic);
    printf("customer name: ");
    puts(name);
    printf("customer cnic: %d\n",cnic);
}

void Display_inventory(){
    printf("productcode || qty || price\n");
    for(int i=0;i<4;i++){
        printf("   00%d      || %d  || %d\n",productcode[i],qty[i],price[i]);
    }
}

void Update_inventory(){
    int found=0;
    printf("enter product code\n");
    scanf("%d",&product);
    for(int i=0;i<4;i++){
        if(product==productcode[i]){
            check=i;
            found=1;
        }
    }
    if(!found){
        printf("invalid product code\n");
    }
    else{
        printf("enter quantity\n");
        scanf("%d",&quantity);
        if(quantity>qty[check]){
            printf("sorry insufficient quantity\n");
        }
        else{
            qty[check]-=quantity;
            printf("product 00%d added successfully\n",productcode[check]);
        }
    }
}

void Add_item_to_cart(){
    cartproductcode[check]=productcode[check];
    cartqty[check]+=quantity;
    cartprice[check]+=price[check]*quantity;
}

void Display_total_bill(){
    char code[20];
    bill=0;
    for(int i=0;i<4;i++){
        bill+=cartprice[i];
    }
    printf("enter promocode if any: ");
    scanf(" %s",code);
    if(strcmp(code, "Eid2025") == 0){
        totalbill=bill - bill*0.25;
        printf("Promo applied (25%% off)\n");
    } else {
        totalbill=bill;
    }
    printf("Total bill: %.2f\n",totalbill);
}

void Show_invoice(){
    printf("\n---INVOICE---\n");
    printf("customer cnic: %d\n",cnic);
    printf("customer name: ");
    puts(name);
    printf("productcode || qty || price\n");
    for(int i=0;i<4;i++){
        if(cartqty[i]>0)
            printf("   00%d      || %d  || %d\n",cartproductcode[i],cartqty[i],cartprice[i]);
    }
    printf("actual bill: %d\n",bill);
    printf("discounted bill: %.2f\n",totalbill);
}

int main(){
    int option;
    printf("--welcome to our shopping mall--\n");
    printf("1.customer information\n2.Display inventory\n3.Update inventory\n4.Add item to cart\n5.Display total bill\n6.Show invoice\n7.exit\n");
    while(1){
        printf("\nenter option: ");
        scanf("%d",&option);
        switch(option){
            case 1: customer_information(); break;
            case 2: Display_inventory(); break;
            case 3: Update_inventory(); break;
            case 4: Add_item_to_cart(); break;
            case 5: Display_total_bill(); break;
            case 6: Show_invoice(); break;
            case 7: printf("thank you!\n"); return 0;
            default: printf("invalid option\n");
        }
    }
    return 0;
}
