#include <stdio.h>


	void write(char name[100][100], int prices[100], int cout){
		FILE *f;
		int i;
		
		
		f = fopen("menu.txt", "w");
		for(i = 0; i <cout; i++){
			fprintf(f, "%s#%d\n", name[i], prices[i]);
		}
		fclose(f);
	}

	void read(){
		FILE *f = fopen("menu.txt", "r");
		
		if(f == NULL){
			perror("Failed to open");
			return;
		}
		
		char name[100];
		int price;
		
		while (fscanf(f, "%[^#]#%d\n", name, &price) == 2){
			fprintf("%s: %d\n", name, price);
		}
		fclose(f);
	}












// void bubble_sort(int arr[], int n){
//    int i;
//    for(i = 0; i < n; i++){
//        int j;
//        for(j = 0; j < n - 1; j++){
//            if(arr[j]> arr[j+1]){
//                int temp = arr[j];
//                arr[j] = arr[j+1];
//                arr[j+1] = temp; 
//            }
//        }
//    }
// }
//
//void print_array(int arr[], int n ){
//    for(int i = 0; i<n; i++){
//        printf("%d\n", arr[i]);
//    }
//    printf("\n");
//}








// Searching secara linear
// int search(int arr[], int n_data, int search){

//     int i;
//     for(i = 0; i<n_data; i++){
//         if(arr[i] == search){
//             printf("Data found\n");
//             return arr[i];
//         }
//         else{
//             printf("Data not found\n");
//         }
//     }
    
// }

// Searching Binary (binary Search)
// int Binary(int ){

// }

int main(){
    // int arr[] = {2,3,4,10, 12, 14};

    // search(arr, 6, 10);

//    int arr[]= {60, 20, 30, 40, 10};

//    int n = sizeof(arr)/sizeof(int); // untuk mengetahui jumlah data yang ada pada array
//    // sizeof(arr) akan memberikan jumlah storage dari array yang digunakan brp besar
    // sizeof(int ) akan memberikan jumlah storage dari int

    // printf("sizeof array : %d\n", sizeof(arr));
    // printf("sizeof int : %d\n", sizeof(int));

//
//    print_array(arr, n);
//
//    bubble_sort(arr, n);
//
//    print_array(arr, n);
//




	char name[100][100] = {{"bakso"}, {"nasi goreng"}, {"Batagor"}};
	int prices [100] = {2000, 1500, 10000};
	write(name, prices, 3);
	read();

    return 0;
}