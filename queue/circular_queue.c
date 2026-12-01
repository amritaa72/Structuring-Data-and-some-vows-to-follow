#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#define q_size 5

void insertrear(int, int *, int *, int[]);
void deletefront(int *, int *,int *,int[]);
void display(int *, int*, int[]);

void main(){
    int choice;
    int item;
    int f=0;
    int r=-1;
    int count=0;// indicates number of items in the queue
    int cq[10]; //circular queue

    for(;;){
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("\nEnter item to be inserted  :");
                scanf("%d",&item);
                insertrear(item,&r,&count,cq);
                break;
            case 2:
                deletefront(&f,&r,&count,cq);
                break;
            case 3:
                display(&f,&count,cq);
                break;
            case 4:
                exit(0);
        }

    }
    getch();
}

void insertrear(int item, int *r, int *count, int cq[]){
    if(*count==q_size){
        printf("CQ overflow\n");
        return;
    }
    *r=(*r+1)%q_size;
    cq[*r]=item;
    *count++;
}

void deletefront(int *f, int *r,int *count,int cq[]){
    if(*count==0){
        printf("Q underflow\n");
        return;
    }
    printf("Item deleted is : %d\n",cq[*f]);
    *f=(*f+1)%q_size;
    if(*f>*r){
        *f=0;
        *r=-1;
    }
    (*count)--;
}

void display(int *f, int *count, int cq[]){
    int i,t;
    if(*count==0){
        printf("Circular Q underflow\n");
        return;
    }
    t=*f;
    for (i=1;i<=*count;i++){
        printf("%d",cq[t]);
        t=(t+1)%q_size;
    }
}
