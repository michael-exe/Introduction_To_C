#include <stdio.h>
#include <iostream>
#include <string>
using namespace std;

int main(){


    int entr = 10;//intitial number of entries to be allocated
    float* ptr;//specifying the pointer variable to store the address of the first byte of the allocated memory block
    //as floating values are to be stored we use the float data type

    //mallaoc
    ptr = (float*) malloc(entr * sizeof(float));//dynamically allocating the memory block

        if (ptr == NULL){
        printf("Memory cannot be allocated");//error message incase the allocation process inst successful
        }else{
            printf("Memory has been allocated successfully\n");//success confirmation message to show that allocation has taken place
        }



        free(ptr);//freeing the allocated memory lock to avoid memory leakage

 printf("Enter the CGPA of student: ");
for(int i = 0;i < entr; ++i){
    
    printf("\nStudent  %d: ", i+1);// to specify the enty e.g. student 1, student 2, student 3 etc  
    scanf("%f", &ptr[i]);//accepting the intputs into the alloacted memory block using the pointer variable and the array subscript operator
}


// to print out the inputed data

cout << "\n";
printf("The CGPA of the students are: \n");
for(int i = 0; i < entr; ++i){
    printf("%.2lf\n", *(ptr + i));//specifying the pointer to the data inputs memory address
}

//rellaoc
entr = 11;
ptr = (float*) realloc(ptr,entr * sizeof(float));


//new inputs
for(int i = 0; i < entr; ++i){
scanf("%f", &ptr[i]);
}

//new inputs printout 
  for(int i = 0; i < entr; ++i){
        printf("%.2lf\n", *(ptr + i));}
free(ptr);//freeing the allocated memory lock to avoid memory leakage
    return 0;
}

