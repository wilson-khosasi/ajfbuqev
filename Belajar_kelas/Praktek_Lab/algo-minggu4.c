#include <stdio.h>

int main(void){
    int i, j;
    int arr1[4][4] = {{3, 4, 5, 5},
                    {5, 6, 7, 9},
                    {1, 7, 11, 10},
                    {2, 8, 9, 4}
                    };

    int arr2[4][4] = {{1, 2, 3, 4},
                    {8, 7, 6, 5},
                    {9, 10, 11, 2},
                    {6, 5, 4, 3}
                    };

    int arrHasil[4][4] = {0};

    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            arrHasil[i][j] = arr1[i][j] + arr2[i][j];
            printf("%d ", arrHasil[i][j]);
        }
        printf("\n");
    }

    printf("\n");
    // int i, j;
	// int arr1[4][4]= {{3, 4, 5, 5}, 
	// 				{5, 6, 7, 9}, 
	// 				{1, 7, 11, 10},
	// 				{2, 8, 9, 4} };
					
	// int arr2[4][4]= {{1, 2, 3, 4}, 
	// 				{8, 7, 6, 5}, 
	// 				{9, 10, 11, 2},
	// 				{6, 5, 4, 3} };
					
	int hasil[4][4];
	
	for(int i = 0; i < 4; i++){
		for(int j = 0; j < 4; j++){
			hasil[i][j] = 0;
		}
	}
	
	for(i = 0; i < 4; i++){
		for(j = 0; j < 4; j++){
			for(int k = 0; k < 4; k++){
				hasil[i][j] += arr1[i][k] * arr2[k][j];
				
			}
			printf("%d ", hasil[i][j]);
		}
		printf("\n");
	}


    return 0;
}