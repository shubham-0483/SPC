#include <stdio.h>
int main(){
     int n;
    scanf("%d", &n);
    int arr[n];

    for(int i = 0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    // int index = 0;
    // int revind = n - 1;
    // while(index < revind){
    //     int temp = arr[index];
    //     arr[index] = arr[revind];
    //     arr[revind] = temp;

    //     index++;
    //     revind--;

    // }


    for(int index = 0, revind = n - 1; index < revind; index++, revind--){
    int temp = arr[index];
    arr[index] = arr[revind];
    arr[revind] = temp;
}
    
    for(int i = 0; i < n; i++){
        printf("%d", arr[i]);

    }

    // return 0;

}