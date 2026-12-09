int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n && s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
#include <stdio.h>
#include <string.h>



int	main(void)
{
	char			*s1[] = {"Hello", "Hello", "abc", "abcdef", "a", 0};
	char			*s2[] = {"Hello", "World", "abcd", "abczef", "\x80", 0};
	unsigned int	ns[] = {5, 0, 3, 4, 1};
	unsigned int	i;

	i = 0;
	while (s1[i] != 0)
	{
		printf("ft: %d | ", ft_strncmp(s1[i], s2[i], ns[i]));
		printf("std: %d\n", strncmp(s1[i], s2[i], ns[i]));
		i++;
	}
	return (0);
}