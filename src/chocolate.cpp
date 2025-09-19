#include <iostream>
#include <chocolate.h>

int Chocolate(int n, int m){
    int whole = n * m;
    if (whole <= 1){
        return 0;
    }
    return whole - 1;
}