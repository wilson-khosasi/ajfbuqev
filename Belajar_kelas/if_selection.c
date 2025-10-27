#include <stdio.h>

int main(){
    int a;

    printf("Masukkan jumlah pagar yang ingin dicetak : ");
    scanf("%d", a);

    for(int i = 1; i <= a; i++){
        printf("#");
    }

    return 0;
}