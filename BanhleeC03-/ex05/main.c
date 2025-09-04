#include <stdio.h>

unsigned int ft_strlcat(char *dest, char *src, unsigned int size);

int main(void)
{
    char buffer[15] = "Hello";
    unsigned int result;

    result = ft_strlcat(buffer, " world!", sizeof(buffer));
    printf("Result string: %s\n", buffer);   // "Hello world!"
    printf("Return value: %u\n", result);    // 12 ("Hello"=5 + " world!"=7)

    // Example with truncation
    char small[10] = "Hello";
    result = ft_strlcat(small, " world!", sizeof(small));
    printf("Truncated string: %s\n", small); // "Hello wor"
    printf("Return value: %u\n", result);    // 12 (full length attempted)
}
