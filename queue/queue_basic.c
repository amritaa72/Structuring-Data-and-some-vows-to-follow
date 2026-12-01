#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#define q_size 5

void insert(int,int*,int[]);
int delete(int*,int*,int[]);
void display(int*,int*,int[]);

void main(){
    int choice;
    int item;
    int item_deleted;
    int f=0;
    int r=-1;
    int q[10];
    //clrscr();

    for(;;){//creates infinite loop
        printf("\n1.Insert \n 2.Delete \n 3.Display \n4.Exit\n");
        printf("Enter the choice: \t");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter the item to be inserted\n");
                scanf("%d",&item);
                insert(item,&r,q);
                break;
            case 2:
                item_deleted=delete(&f,&r,q);
                if(item_deleted!=-1){
                    printf("The item deleted = %d",item_deleted);
                }
                break;
            case 3:
                display(&f,&r,q);
                break;
            case 4:
                exit(0);
                
        }
    }
    getch();
}

void insert(int item, int *r,int q[]){
    if(*r==q_size-1){
        printf("Q overflow\n");
        return;
    }
    (*r)++;
    q[*r]=item;
}

int delete(int *f, int *r, int q[]){
    int item_deleted;
    if(*f>*r){
        printf("Q underflow\n");
        return -1;
    }
    item_deleted=q[*f];
    (*f)++;
    if(*f>*r){
        *f=0;
        *r=-1;
    }
    return item_deleted;
}

void display(int *f, int *r, int q[])
{
    int i;
    if (*f>*r){
        printf("Q is empty\n");
        return;
    }
    printf("Q contents are \n");
    for(i=*f;i<=*r;i++){
        printf("%d\t",q[i]);
    }
}
