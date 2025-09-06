/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int tambah(int a, int b){
    return a * b;
}

int main()
{
    int hasil;
    hasil = tambah(5,3);
    
    printf("Area of rectangle : %d", hasil);
    
    return 0;
}