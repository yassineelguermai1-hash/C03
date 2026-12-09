int	ft_strcmp(char *s1, char *s2)
{
	unsigned int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
#include <stdio.h>
#include <string.h>

int	main()
{
	char *s1[] = {"Hello", "Hello", "World", "abc", "", "", "a", 0};
	char *s2[] = {"Hello", "World", "Hello", "abcd", "abc", "", "\x80", 0};
	int	 i;

	i = 0;
	while (s1[i] != 0)
	{
		printf("ft: %d | ", ft_strcmp(s1[i], s2[i]));
		printf("std: %d\n", strcmp(s1[i], s2[i]));
		i++;
	}
	return (0);
}