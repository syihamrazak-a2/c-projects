#include <stdio.h>

int ft_strcat(char *dest, char *src);

int main(void)
{
    char buffer[50] = "Hello";
    ft_strcat(buffer, ", world!");
    printf("%s\n", buffer); // Hello, world!
    return 0;
}
