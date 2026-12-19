#include <stdio.h>
#include <stdlib.h>
typedef struct node{
    int dinh;
    struct node *nodenext;
}node;
void them(node *ds[],int dinhdau,int dinhcuoi){
    node*p=(node*)malloc(sizeof(node));
    p->dinh=dinhcuoi;
    p->nodenext=ds[dinhdau];
    ds[dinhdau]=p;
}
void bfs(node*ds[], int start){
    int daduyet[100]={0};
    int queue[100];
    int dau=0;
    int cuoi=0;
    daduyet[start]=1;
    queue[cuoi++]=start;
    while (dau<cuoi){
        int u=queue [dau++];
        printf ("%d ",u);
        node*p=ds[u];
        while (p!=NULL){
            int v=p->dinh;
            if (!daduyet[v]){
                daduyet[v]=1;
                queue[cuoi++]=v;
            }
            p=p->nodenext;
        }
    }
    printf ("\n");
}
int main (){
    node*ds[100]={NULL};
    them (ds,1,4);
    them (ds,1,3);
    them (ds,1,2);
    them (ds,2,3);
    them (ds,3,4);
    them (ds,3,1);
    them (ds,4,2);
    bfs (ds,1);
    return 0;
}

