#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int cariBaru(int kuota, int bulan1, int bulan2, int bulan3, int bulan4){
    int sisa;
    sisa = 4 * kuota - (bulan1 + bulan2 + bulan3 + bulan4);
    return sisa;
}

int panjTali(int arr[100], int n){
    int total = 0;
    for(int i = 0; i <= n-1; i++){
        total += arr[i];
    }
    total = total - (n-1);
    return total;
}


void check(int x, int y, char arr1[50]){
    char *endptr;
    char temp = arr1[1];
    arr1[1] = arr1[0];
    arr1[0] = temp;

    int total = strtol(arr1, &endptr, 10);
    
    // printf("%d", total);

    if(total % x == 0 && total % y == 0){
        printf("FizzBuzz\n");
    } else if(total % y == 0){
        printf("Buzz\n");
    } else if(total % x == 0){
        printf("Fizz\n");
    } else {
        printf("Angka adalah : %d", total);
    }

}

int geser(char biner[50]){
    int hasil = 0;
    int panjBiner = strlen(biner);

    for(int i = 0; i < panjBiner - 2; i++){
        if(biner[i] == '1'){
            hasil += (1 << panjBiner - 3 - i);
        }
    }

    return hasil;
}


int main(){
    /* Soal 1 PrakBag1
    int a, b, c, d, e, f;
    int result;

    printf("masukkan kuota sebulanmu : ");
    scanf("%d", &a);
    printf("masukkan pemakaian bulan pertama : ");
    scanf("%d", &b);
    printf("masukkan pemakaian bulan kedua : ");
    scanf("%d", &c);
    printf("masukkan pemakaian bulan ketiga : ");
    scanf("%d", &d);
    printf("masukkan pemakaian bulan keempat : ");
    scanf("%d", &e);

    result = cariBaru(a, b, c, d, e);

    printf("Kuota bulan kelima adalah : %d\n", result);*/


    /*Soal 2 PrakBag1
    int a;
    int result;

    printf("Masukkan jumlah tali yang mau disatukan :");
    scanf("%d", &a);
    
    int arr[100];


    for(int i = 0; i <a; i++){
        printf("Masukkan panjang tali ke-%d : ", i);
        scanf("%d", &arr[i]);
    }

    result = panjTali(arr, a);

    printf("Panjang tali setelah disatukan adalah : %d\n", result);*/





    /*Soal 1 PrakBag2
    int a;

    printf("Masukkan bilangan yang ingin dicek : ");
    scanf("%d", &a);

    if(a % 2 == 0){
        printf("%d adalah bilangan genap\n", a);
    } else {
        printf("%d adalah bilangan ganjil\n", a);
    }*/

    /*Soal 2 PrakBag2
    int a;
    printf("Masukkan nilai yang ingin dicek : ");
    scanf("%d", &a);

    if(a >= 75){
        printf("Passed\n");
    }else{
        printf("Not Passed\n");
    }*/


    //Soal 1 PrakBag3
    int x, y;
    char arr1[50];

    printf("Masukkan angka 1 dan 2 : ");
    scanf("%d %d", &x, &y);
    
    printf("Masukkan angka puluhan : ");
    scanf("%s", arr1);


    // for(int i = 0; i < 2; i++){
    //     printf("Masukkan digit ke-%d : ", i+1);
    //     scanf("%d", &arr1[i]);
    // }

    check(x, y, arr1);




    /*Soal 2 PrakBag3
    int a, result = 0;
    char biner[50];
    printf("Masukkan biner yang mau diubah : ");
    scanf("%s", &biner);

    result = geser(biner);

    printf("Hasil geser 2 bit adalah : %d\n", result);*/


    return 0;
}