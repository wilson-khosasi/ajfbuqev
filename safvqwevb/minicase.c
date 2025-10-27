#include <stdio.h>
#include <string.h>>

#define MAX 3

void write(char arr[100][100], int nilai[], int cout){
    FILE *f;
    int i;

	f = fopen("data.txt", "w");
	for(i = 0; i <cout; i++){
		fprintf(f, "%s#%d\n", arr[i], nilai[i]);
	}
	fclose(f);
}





int main(){
    char arr[100][100] = {{"Sean"}, {"Baba"}, {"Sany"}};
    int nilai[] = {35, 40, 50};


}