#include <stdio.h>
#include <string.h>
#include <iostream>

int main(){
// we use this wahen the original space allocated has been exhausted and the programmer wants to allocate more memory blck space
/*if the initial allocation was :

ptr = (int*) malloc(n * sizeof(int));

then the reallocation would be:

ptr = realloc(ptr, (n+more space to be added)*sizeof(int));



*/

printf("this is for re allocation of memory");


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