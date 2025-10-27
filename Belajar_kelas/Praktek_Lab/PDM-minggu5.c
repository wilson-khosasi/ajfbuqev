#include <stdio.h>

void check(int nilai){
    switch (nilai)
        {
            case 90 ... 100:
                printf("A\n\n");
                break;
            case 80 ... 89:
                printf("B\n\n");
                break;
            case 70 ... 79:
                printf("C\n\n");
                break;
            case 60 ... 69:
                printf("D\n\n");
                break;
            case 0 ... 59:
                printf("E\n\n");
                break;
        }
}


int main(void){
    int i;
    int n = 1;

    while(n == 1){
        printf("Masukkan -1 untuk keluar dari program\n");
        printf("Masukkan nilai anda: ");
        scanf("%d", &i);
        
        if(i == -1){
            printf("Program selesai\n\n");
            break;
        } else if(i < 0 || i > 100){
            printf("Nilai Invalid\n\n");
            continue;
        }
        check(i);
    }   

    return 0;
}