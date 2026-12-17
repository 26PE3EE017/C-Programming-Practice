#include <stdio.h>
#include <limits.h>
#include <float.h>

int main() {
    printf("Data Type Sizes & Ranges:\n");
    printf("--------------------------------------------------\n");
    printf("char        : %zu byte(s) | Range: %d to %d\n", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("int         : %zu byte(s) | Range: %d to %d\n", sizeof(int), INT_MIN, INT_MAX);
    printf("short       : %zu byte(s) | Range: %d to %d\n", sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("long        : %zu byte(s) | Range: %ld to %ld\n", sizeof(long), LONG_MIN, LONG_MAX);
    printf("float       : %zu byte(s) | Range: %e to %e\n", sizeof(float), FLT_MIN, FLT_MAX);
    printf("double      : %zu byte(s) | Range: %e to %e\n", sizeof(double), DBL_MIN, DBL_MAX);

    return 0;
}
