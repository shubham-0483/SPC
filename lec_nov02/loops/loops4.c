// 4. Print a left-aligned inverted triangle

// Expected Output:
// * * * * *
//   * * * *
//     * * *
//       * *
//         *

#include <stdio.h>
int main(){
    for(int i = 1; i<=5; i++){


         for(int j = 1; j<2*i; j++){
            printf(" ");
        } 
        for(int j = i; j<=5; j++){
            printf("* ");
        }

       

        printf("\n");
    }

    return 0;

}