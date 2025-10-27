#include <stdio.h>
#include <string.h>

#define MAX 3

struct Student {
    char name[50];
    int score;
};

// Bubble sort berdasarkan nilai
void bubbleSort(struct Student arr[], int n) {
    int i, j;
    for (i = 0; i < n-1; i++) {
        for (j = 0; j < n-1-i; j++) {
            if (arr[j].score > arr[j+1].score) {
                struct Student temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

// Linear search berdasarkan nama
int searchStudent(struct Student arr[], int n, char target[]) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(arr[i].name, target) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    struct Student data[MAX];
    int i; 
    printf("Masukkan data mahasiswa (nama dan nilai):\n");
    for (i = 0; i < MAX; i++) {
        printf("Mahasiswa %d:\n", i+1);
        printf("Nama  : ");
        scanf("%s", data[i].name);
        printf("Nilai : ");
        scanf("%d", &data[i].score);
    }

    FILE *f = fopen("data.txt", "w");
    if (f == NULL) {
        printf("Gagal membuka file!\n");
        return 1;
    }
    for (i = 0; i < MAX; i++) {
        fprintf(f, "%s %d\n", data[i].name, data[i].score);
    }
    fclose(f);

    bubbleSort(data, MAX);

    printf("\nData mahasiswa setelah diurutkan berdasarkan nilai:\n");
    for (i = 0; i < MAX; i++) {
        printf("%s - %d\n", data[i].name, data[i].score);
    }

    char searchName[50];
    printf("\nMasukkan nama mahasiswa yang ingin dicari: ");
    scanf("%s", searchName);

    int idx = searchStudent(data, MAX, searchName);
    if (idx != -1) {
        printf("Data ditemukan: %s nilainya %d\n", data[idx].name, data[idx].score);
    } else {
        printf("Data mahasiswa tidak ditemukan!\n");
    }

    return 0;
}

