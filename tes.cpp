#include <stdio.h>

int main (){

    int alas,tinggi;
    float Luas;
    printf("masukkan alas :\n");
    printf("masukkan tinggi :\n");
    scanf("%d %d",&alas,&tinggi);
    
    Luas = 0.5*alas*tinggi;

    printf("Luas =%.2f", Luas);

    return 0;
}
