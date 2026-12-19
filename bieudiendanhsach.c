#include <stdio.h>
#include <stdlib.h>
typedef struct node {
    int dinh;
    struct node*nextnode;
}node;
void them (node*ds[],int dinhdau,int dinhcuoi){
    node*p=(node*)malloc(sizeof(node));
    p->dinh=dinhcuoi;
    p->nextnode=ds[dinhdau];
    ds[dinhdau]=p;
}
void in(node*ds[],int sodinh){
    for (int i=1;i<=sodinh;i++){
        printf ("V[%d]: ",i);
        node *p=ds[i];
        while (p!=NULL){
            printf ("-> %d",p->dinh);
            p=p->nextnode;
        }
        printf ("\n");
    }
}
int main(){
    int sodinh=4;
    node *ds[100]={NULL};
    them (ds,1,4);
    them (ds,1,3);
    them (ds,2,4);
    them (ds,3,2);
    them (ds,3,1);
    them (ds,4,2);
    in (ds,4);
    return 0;
}
