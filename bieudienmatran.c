#include <stdio.h>
void khoitao (int a[][100], int dinh){
    for (int hang =1;hang<=dinh;hang++){
        for (int cot =1;cot<=dinh;cot++){
            a[hang][cot]=0;
        }
    }
}
void them(int a[][100], int dinhdau,int dinhcuoi){
    a[dinhdau][dinhcuoi]=1;
}
void in (int a[][100],int dinh){
    printf ("   ");
    for (int cot=1;cot<=dinh;cot++){
        printf ("%3d",cot);
    }
    printf ("\n");
    for (int hang=1;hang<=dinh;hang++){
        printf ("%3d",hang);
        for (int cot=1;cot<=dinh;cot++){
            printf ("%3d", a[hang][cot]);
        }
        printf ("\n");
    }
}
int main(){
    int dinh,cung;
    int a[100][100];
    scanf ("%d",&dinh);
    scanf ("%d",&cung);
    khoitao(a,dinh);
    for (int i=0;i<cung;i++){
        int dinhdau,dinhcuoi;
        scanf ("%d %d",&dinhdau,&dinhcuoi);
        them(a,dinhdau,dinhcuoi);
    }
    in(a,dinh);
    return 0;
}
