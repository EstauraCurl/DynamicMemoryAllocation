#include "header.h"
#include <stdio.h>

void display(int *ptr, int size){
    int i;
    for(i=0; i < size; i++){
        printf("%d  ", *(ptr+i));

    }
}