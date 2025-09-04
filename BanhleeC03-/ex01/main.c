#include <stdio.h>

int ft_strncmp(char *s1, char *s2, unsigned int n);

int main(void)
{
    printf("%d\n", ft_strncmp("hello", "helicopter", 3)); // 0
    printf("%d\n", ft_strncmp("hello", "helicopter", 5)); // >0
    printf("%d\n", ft_strncmp("abc", "abd", 2));          // 0
    printf("%d\n", ft_strncmp("abc", "abd", 3));          // <0
    printf("%d\n", ft_strncmp("test", "test", 10));       // 0
}

