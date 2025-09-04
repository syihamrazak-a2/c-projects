#include <stdio.h>

char	*ft_strstr(char *str, char *to_find);

int main(void)
{
    char text[] = "Hello 42 school!";;
    
    printf("%s\n", ft_strstr(text, "42"));     // "42 school!"
    printf("%s\n", ft_strstr(text, "school")); // "school!"
    printf("%s\n", ft_strstr(text, "abc"));    // (null / 0)
    printf("%s\n", ft_strstr(text, ""));       // "Hello 42 school!"
}
