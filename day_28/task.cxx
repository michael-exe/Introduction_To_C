#include <stdio.h>
#include <iostream>
#include <string.h>


int main(){

    int* ages;


        ages = (int*) malloc(4 * sizeof(int));//dynamic allocation
                    if(ages == NULL){
                        printf("NO ALLOCATION");//error message
                    }else{
                        printf("ALLOCATION SUCCESS\n");//success message
                    }
        

        


        printf("ENTER A NUMBER :\n");//instruction

                for (int i = 0; i < 4 ; ++i){//loop to accept inpus
                        scanf("%d",&ages[i]);//accepting statement
                    }

                        printf("\n");
        printf("NUMBERS ENTERED ARE :\n");
                    for (int i = 0; i < 4; ++i){//loop to print out accepted inputs
                            printf("%d\n", *(ages +i));//array printing statement
                    }
                
        ages = (int*) realloc(ages, 6 * sizeof(int));
                
                    ages[4]=32;
                    ages[5]=59;
        printf("NEW NUMBERS ENTERED ARE :\n");
                            for (int i = 0; i < 6; ++i){//loop to print out accepted inputs
                                    printf("%d\n", *(ages +i));//array printing statement
                            }
                    

                    free(ages);//free memory
    return 0;
}