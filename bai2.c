//
//  bai2.c
//  NgoXuanTai_B25DTCN313_MONC_SS18_btvn
//
//  Created by Xuan Tai on 16/11/25.
//

#include <stdio.h>

void swap(int *x , int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main ( ){
    int a = 5;
    int b = 10;
    
    printf("Gia tri cua a va b lan luot la: %d  %d",a,b);
    
    swap(&a,&b);
    
    printf("\nSau khi doi: %d %d",a,b);
    
}
