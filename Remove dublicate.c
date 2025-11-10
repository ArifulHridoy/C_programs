#include <stdio.h>
#include <stdlib.h>

void removeDuplicate(int *arr, int *size){
    int *temp = (int *) malloc (*size * sizeof(int));
    int index =0;
    for (int i=0; i<(*size-1); i++){
        if(arr[i]!=arr[i+1]){
            temp[index]=arr[i];
            index ++;
        }
    }

    temp[index] = arr[*size -1] ;

    for (int i = 0; i<index; i++){
        printf("%d \t", temp[i]);
    }

}



int main() {

    int size;
    printf("Enter size:");
    scanf("%d", &size);

    int *arr = (int *)malloc(size * sizeof(int));

    for (int i=0; i<size; i++){
        scanf("%d", &arr[i]);
    }

    removeDuplicate(arr, &size);


    return 0;
}
