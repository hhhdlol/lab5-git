#include <stdio.h>

int main()
{
/* Select the target operating system at compile time. */
#if defined(_WIN32)
    puts("Windows");
#elif defined(__linux__)
    puts("Linux");
#else
    fputs("Unsupported operating system\n", stderr);
    return 1;
#endif

    return 0;
}