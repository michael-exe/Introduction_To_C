#include <stdio.h>
#include <iostream>

int main(){

        int entries1 = 5;
        
         int* ptrEn1;

        ptrEn1 = (int*) malloc(entries1 * sizeof(int));// entries * 4bytes because the size of int is 4bytes

            if (ptrEn1 == NULL){
                printf("Unable to allocate memory for now. Thnak you");
            return 1; 
            }




                printf("enter user age:\n");
                for (int i = 0; i < entries1; ++i){
                    scanf("%d", &ptrEn1[i]);
                }


                printf("the values are : \n");
                for (int i = 0; i < entries1; ++i){
                    printf("%d\n", *(ptrEn1 +i));
                }




printf("The Aloacated memory\n");
                for(int i = 0; i <entries1;++i){
                    printf("The address is %p\n", (ptrEn1 + i));// to print the meomry address that has been allocated to each of the entries
                }

        entries1 = 7;
        ptrEn1 = (int*) realloc(ptrEn1, entries1 * sizeof(int));

    printf("FOr Newly Allocated Memory\n");

    for(int i = 0; i < entries1; ++i){
        printf("The address is %p\n", (ptrEn1 + i));}






        free(ptrEn1);//to free up the memory buffer 

    return 0;

}