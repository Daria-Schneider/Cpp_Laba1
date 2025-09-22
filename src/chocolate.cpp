#include <chocolate.h>

int Chocolate(int n, int m) {
    if (n < 0 || m < 0) {
        return 0;
    }
    
    int whole = n * m;
    
    if (whole <= 1) {
        return 0;
    }
    
    return whole - 1;
}
