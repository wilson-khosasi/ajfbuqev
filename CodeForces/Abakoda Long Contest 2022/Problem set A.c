#include <stdio.h>
#include <string.h>


int main(void){
    char str[10];
    char rec[6];
    char str1[3][6] = {{"Alice"}, 
                        {"Bob"}, 
                        {"Cindy"}
                        };

    scanf("%s", str);

    int size = strlen(str);
    int n = 0;
    for(int i = 0; i < size; i++){
        if(isalpha(str[i])){
            n += 1;
            rec[i] = str[i];
        } else {
            n = 0;
            printf("SOMETHING'S WRONG\n");
            break;
        }
    }

    

    

}