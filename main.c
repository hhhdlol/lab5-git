#include <stdio.h>

int main(void)
{
#if defined(_WIN32)
    puts("Windows");
#else
    puts("Unsupported operating system");
    return 1;
#endif

    return 0;
}