//descending priority queue
//largest element removed first
//insertion sort to place elements on the queue
//3 operations insertion, deleteion and display
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define q_size 5
void insert(int,int*,int[]);
int delete(int*,int*, int[]);
void display(int*,int*,int[]);

void main(){
    int choice;
    int item;
    int item_deleted;
    int f=0;
    int r=-1;
    int pq[10];
    for(;;){
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        printf("Enter choice :\t");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("\nEnter item to be inserted : ");
                scanf("%d",&item);
                insert(item,&r,pq);
                break;
            case 2:
                item_deleted=delete(&f,&r,pq);
                if(item_deleted!=-1){
                    printf("The item deleted = %d",item_deleted);
                }
                break;
            case 3:
                display(&f,&r,pq);
                break;
            case 4:
                exit(0);
            
        }
    }
    getch();
}
void insert(int item, int *r, int pq[]){
    int j;
    if(*r==q_size-1){
        printf("Q overflow\n");
        return;
    }
    j=*r;
    while(j>=0 && item>pq[j]){
        pq[j+1]=pq[j];
        j--;
    }
    pq[j+1]=item;
    *r=*r+1;
}

int delete(int *f, int*r,int pq[]){
    int item_deleted;
    if(*f>*r){
        printf("Q under flow\n");
        return -1;
    }
    item_deleted=pq[*f];
    (*f)++;
    if(*f>*r){
        *f=0;
        *r=-1;
    }
    return item_deleted;
}

void display(int *f,int *r,int pq[]){
    int i;
    if(*f>*r){
        printf("Q is empty\n");
        return;
    }
    printf("Q contents are\n");
    for(i=*f;i<=*r;i++){
        printf("%d\t",pq[i]);
    }
}
