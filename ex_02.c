#include<stdio.h>

#define NUMERO_MAXIMO 100

int main() {
    int i = 1;

    while (i <= NUMERO_MAXIMO) {
        printf("%d\n", i);
        i++;
    }
    
    return 0;
}

// int main() {
//     for (int i = 1; i <= NUMERO_MAXIMO; i++){
//         printf("%d\n", i);
//     }
// }