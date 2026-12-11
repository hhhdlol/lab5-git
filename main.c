#include <stdio.h>

int main(void)
{
#if defined(__linux__)
    puts("Linux");
#else
    puts("Unsupported operating system");
    return 1;
#endif

    return 0;
}