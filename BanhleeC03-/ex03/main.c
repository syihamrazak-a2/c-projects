#include <stdio.h>

char *ft_strncat(char *dest, char *src, unsigned int nb);

int main(void)
{
    char buffer[50] = "Hello";

    ft_strncat(buffer, ", world!!!", 7);
    printf("%s\n", buffer); // "Hello, , world"

    return 0;
}
