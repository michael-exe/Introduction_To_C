
#include <stdio.h>

int main(){


    FILE* fptr;
 
    fptr = fopen("message.txt","r");
    if (fptr != NULL){
        printf("FILE OPEN SUCCESSFUL\n");
    }else{
        printf("FILE OPEN UNSUCCESSFUL\n");
    }



    return 0;
}