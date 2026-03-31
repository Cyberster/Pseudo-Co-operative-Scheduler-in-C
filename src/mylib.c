// #include "../includes/mylib.h"
#include "mylib.h"

// private, not exposed in .h, only aavailable in this file
static char * date_str = "14/03/2026"; 

void func() {
    printf("mylib.c:: %s\nHappy %f day... It's %s", str, M_PI, date_str);
    // printf("mylib.c:: %s\n", str);
}