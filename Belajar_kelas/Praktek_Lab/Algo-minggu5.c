#include <stdio.h> 
#include <ctype.h>
#include <string.h>

void tambahMatrix(){
    int arr1[4][4] = {0};
    int arr2[4][4] = {0}; 
    int result[4][4] = {0};
    int a, b;

    for(int i = 0; i < 4; i++){
        printf("Masukkan elemen elemen (Max 4) baris ke-%d untuk matrix 1: \n", i + 1);
        scanf("%d %d %d %d", &arr1[i][0], &arr1[i][1], &arr1[i][2], &arr1[i][3]);

        
        int c;
        getchar(); // consume newline character
    }
    for(int j = 0; j < 4; j++){
        printf("Masukkan elemen elemen (Max 4) baris ke-%d untuk matrix 2: \n", j + 1);
        scanf("%d %d %d %d", &arr2[j][0], &arr2[j][1], &arr2[j][2], &arr2[j][3]);
        
        int c;
        getchar(); // consume newline character
    }
    printf("\n");

    for(a = 0; a < 4; a++){
        for(b = 0; b < 4; b++){
            result[a][b] = arr1[a][b] + arr2[a][b];
        }
    }

    for(int a = 0; a < 4;a++){
        if(a == 2){
            printf("|%d %d %d %d| + |%d %d %d %d| = |%d %d %d %d|\n", arr1[a][0], arr1[a][1], arr1[a][2], arr1[a][3],
            arr2[a][0], arr2[a][1], arr2[a][2], arr2[a][3],
            result[a][0], result[a][1], result[a][2], result[a][3]);
        } else{
            printf("|%d %d %d %d|   |%d %d %d %d|   |%d %d %d %d|\n", arr1[a][0], arr1[a][1], arr1[a][2], arr1[a][3],
            arr2[a][0], arr2[a][1], arr2[a][2], arr2[a][3],
            result[a][0], result[a][1], result[a][2], result[a][3]);
        }
    }
}

void kurangMatrix(){
    int arr1[4][4] = {0};
    int arr2[4][4] = {0}; 
    int result[4][4] = {0};
    int a, b;

    for(int i = 0; i < 4; i++){
        printf("Masukkan elemen elemen (Max 4) baris ke-%d untuk matrix 1: \n", i + 1);
        scanf("%d %d %d %d", &arr1[i][0], &arr1[i][1], &arr1[i][2], &arr1[i][3]);
        
        
        int c;
        getchar();
    }
    for(int j = 0; j < 4; j++){
        printf("Masukkan elemen elemen (Max 4) baris ke-%d untuk matrix 2: \n", j + 1);
        scanf("%d %d %d %d", &arr2[j][0], &arr2[j][1], &arr2[j][2], &arr2[j][3]);
        
        int c;
        getchar();
    }
    printf("\n");

    for(a = 0; a < 4; a++){
        for(b = 0; b < 4; b++){
            result[a][b] = arr1[a][b] - arr2[a][b];
        }
    }
    for(int a = 0; a < 4;a++){
        if(a == 2){
            printf("|%d %d %d %d| - |%d %d %d %d| = |%d %d %d %d|\n", arr1[a][0], arr1[a][1], arr1[a][2], arr1[a][3],
            arr2[a][0], arr2[a][1], arr2[a][2], arr2[a][3],
            result[a][0], result[a][1], result[a][2], result[a][3]);
        } else{
            printf("|%d %d %d %d|   |%d %d %d %d|   |%d %d %d %d|\n", arr1[a][0], arr1[a][1], arr1[a][2], arr1[a][3],
            arr2[a][0], arr2[a][1], arr2[a][2], arr2[a][3],
            result[a][0], result[a][1], result[a][2], result[a][3]);
        }
    }

}

void kaliMatrix(){
    int arr1[4][4] = {0};
    int arr2[4][4] = {0}; 
    int result[4][4] = {0};
    int z, y, x;;

    for(int i = 0; i < 4; i++){
        printf("Masukkan elemen elemen (Max 4) baris ke-%d untuk matrix 1: \n", i + 1);
        scanf("%d %d %d %d", &arr1[i][0], &arr1[i][1], &arr1[i][2], &arr1[i][3]);
        
        int c;
        getchar();
    }
    for(int j = 0; j < 4; j++){
        printf("Masukkan elemen elemen (Max 4) baris ke-%d untuk matrix 2: \n", j + 1);
        scanf("%d %d %d %d", &arr2[j][0], &arr2[j][1], &arr2[j][2], &arr2[j][3]);
        
        int c;
        getchar();
    }
    printf("\n");

    for(z = 0; z < 4; z++){
        for(y = 0; y < 4; y++){
            for(x = 0; x < 4; x++){
                result[z][y] += arr1[z][x] * arr2[x][y];
            }
        }
    }

    for(int a = 0; a < 4;a++){
        if(a == 2){
            printf("|%d %d %d %d| X |%d %d %d %d| = |%d %d %d %d|\n", arr1[a][0], arr1[a][1], arr1[a][2], arr1[a][3],
            arr2[a][0], arr2[a][1], arr2[a][2], arr2[a][3],
            result[a][0], result[a][1], result[a][2], result[a][3]);
        } else{
            printf("|%d %d %d %d|   |%d %d %d %d|   |%d %d %d %d|\n", arr1[a][0], arr1[a][1], arr1[a][2], arr1[a][3],
            arr2[a][0], arr2[a][1], arr2[a][2], arr2[a][3],
            result[a][0], result[a][1], result[a][2], result[a][3]);
        }
    }
    printf("\n");
}

void hurufBesar(){
    char name[50];
    int size;
    printf("Masukkan nama anda: ");
    // scanf("%s", name);

    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    size = strlen(name);

    for(int i = 0; i < size; i++){
        name[i] = toupper(name[i]);
        printf("%c", name[i]);
    }
    printf("\n\n");
}

void hurufKecil(){
    char name[50];
    int size;
    printf("Masukkan nama anda: ");
    // scanf("%s", name);

    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    size = strlen(name);

    for(int i = 0; i < size; i++){
        name[i] = tolower(name[i]);
        printf("%c", name[i]);
    }
    printf("\n\n");
}

void panjNama(){
    char name[50];
    printf("Masukkan nama anda: ");
    // scanf("%49s", name);

    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; // Remove trailing newline if present

    int panjang = strlen(name);
    printf("Panjang nama anda adalah: %d\n\n", panjang);
}

void tampilNama(){
    int code, m = 1;
    while(m == 1){
        printf("Masukkan kode operasi yang ingin anda jalankan \n");
        printf("1. Tampilkan nama dalam huruf besar \n");
        printf("2. Tampilkan nama dalam huruf kecil \n");
        printf("3. Kembali \n");
        scanf("%d", &code);

        int c;
        while ((c = getchar()) != '\n' && c != EOF); // remove leftover characters from input buffer

        switch(code){
            case 1: 
                hurufBesar();
                break;
            case 2:
                hurufKecil();
                break;
            case 3:
                m = 0;
                break;
            default:
                printf("Kode operasi invalid\n");
                break;
        }
    }
}

void matrix(){
    int code, m = 1;

    while(m == 1){
        printf("Masukkan kode operasi yang ingin anda jalankan \n");
        printf("1. penjumlahan matrix \n");
        printf("2. pengurangan matrix \n");
        printf("3. perkalian matrix \n");
        printf("4. Kembali \n");
        scanf("%d", &code);

        getchar(); // consume newline character
        int c;

        switch(code){
            case 1: 
                tambahMatrix();
                break;
            case 2:
                kurangMatrix();
                break;
            case 3:
                kaliMatrix();
                break;
            case 4:
                m = 0;
                break;
            default:
                printf("Kode operasi invalid\n");
                break;
        }
    }
}

void backward(){
    char str[50];
    int size, i;
    printf("Masukkan sebuah kata: ");
    scanf("%49s", str);

    int c;
    while ((c = getchar()) != '\n' && c != EOF); // remove leftover characters from input buffer

    size = strlen(str);

    printf("Kata terbalik: ");
    for(i = size - 1; i >= 0; i--){
        printf("%c", str[i]);
    }
    printf("\n\n");
}


int main(void){

    char nama[50];
    int n = 1, l;
    printf("Masukkan nama anda: ");

    fgets(nama, sizeof(nama), stdin);
    nama[strcspn(nama, "\n")] = '\0';

    // scanf("%49s", nama);
    printf("\n\n");
    printf("Welcome, %s\n", nama);

    while(n == 1){
        printf("Input kode operasi yang ingin dijalankan \n");
        printf("1. Menghitung Panjang Nama \n");
        printf("2. Menampilkan Nama \n");
        printf("3. Menghitung Matrix \n");
        printf("4. Backward Game\n");
        printf("5. Exit Program\n");
        printf("Masukkan kode operasi: ");
        scanf("%d", &l);

        int c;
        while ((c = getchar()) != '\n' && c != EOF); // remove leftover characters from input buffer

        printf("\n");

        switch (l){
            case 1:
                panjNama();
                break;
            case 2:
                tampilNama();
                break;
            case 3:
                matrix();
                break;
            case 4:
                backward();
                break;
            case 5:
                printf("Program selesai\n\n");
                n = 0;
                break;
            default:
                printf("Kode operasi invalid\n\n");
                break;
        }
    }

}