//
//  bai3.c
//  NgoXuanTai_B25DTCN313_MONC_SS18_btvn
//
//  Created by Xuan Tai on 16/11/25.
//

#include <stdio.h>

void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;
}

int main() {
    int a = 5;
    int b = 10;
    int result;

    tinhTong(&a, &b, &result);

    printf("Ket qua: %d\n", result);

    return 0;
}
