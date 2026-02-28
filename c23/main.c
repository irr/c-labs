#include <stdio.h>
#include <limits.h>
#include "ckd_compat.h"

int main(void) {
    int r;

    if (ckd_add_compat(&r, INT_MAX, 1)) {
        puts("overflow on add");
    } else {
        printf("sum = %d\n", r);
    }

    if (ckd_mul_compat(&r, 100000, 100000)) {
        puts("overflow on mul");
    } else {
        printf("prod = %d\n", r);
    }
}
