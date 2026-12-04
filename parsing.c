#include "push_swap.h"

int	count_char_numbers(const char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (!str[i])
			break ;
		if (str[i] == '-' || str[i] == '+')
			i++;
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		count++;
		while (str[i] >= '0' && str[i] <= '9')
			i++;
		if (str[i] && str[i] != ' ')
			return (0);
	}
	return (count);
}

char *put_char_number(const char *str, int *i)
{
    int count;
    int j;
    int k;
    char *nbr;

    count = 0;
    j = *i;
    if(str[*i] == '-' || str[*i] == '+')
    {
        count++;
        (*i)++;
    }
    while (str[*i] >= '0' && str[*i] <= '9')
    {
        count++;
        (*i)++;
    }
    nbr = malloc(count + 1);
    if (!nbr)
        return (NULL);
    nbr[count] = '\0';
    k = 0;
    while(k < count)
        nbr[k++] = str[j++];
    return (nbr);
}

void    num_free(char **num, int k)
{
    int i;

    i = 0;
    while(i < k)
        free(num[i++]);
    free(num);
}

int verify_dup(char **num, int k)
{
    int i;

    i = 0;
    while (i < k)
    {
        if(!ft_strcmp(num[i], num[k]))
            return (1);
        i++;
    }
    return (0);
}

int verify_dup_int(int *tab, int size)
{
    int i;
    int j;

    i = 0;
    while(i < size)
    {
        j = i + 1;
        while(j < size)
        {
            if(tab[i] == tab[j])
                return (1);
            j++;
        }
        i++;
    }   
    return (0);
}

char    **ft_split(const char *str)
{
    int i;
    int j;
    int count;
    char    **nbr;
    
    count = count_char_numbers(str);
    if (count == 0)
    {
        ft_printf("Error\n", 2);
        return (NULL);
    }
    nbr = (char **)malloc(sizeof(char *) * (count + 1));
    nbr[count] = NULL;
    i = 0;
    j = 0;
    while(j < count)
    {
        while(str[i] == ' ')
            i++;
        nbr[j] = put_char_number(str, &i);
        if(!nbr[j])
        {
            num_free(nbr, j);
            return (NULL);
        }
        if(j > 0 && verify_dup(nbr, j))
        {
            ft_printf("Error\n", 2);
            num_free(nbr, j + 1);
            return (NULL);
        }
        j++; 
    }

    return (nbr);
}

int	is_valid(const char *str)
{
	char	**tab;
	int		i;

	tab = ft_split(str);
	if (!tab)
		return (0);
	i = 0;
	while (tab[i])
		i++;
	num_free(tab, i);
	return (1);
}

char	*ft_strjoin(const char **str, int count, int pos)
{
	int		i;
	int		j;
	int		k;
	int		len;
	char	*total;

	i = pos;
	len = 0;
	while (i < count)
	{
		if (!is_valid(str[i]))
			return (NULL);
		len += ft_strlen(str[i++]) + 1;
	}
	total = malloc(len + 1);
	if (!total)
		return (NULL);
	i = pos;
	k = 0;
	while (i < count)
	{
		j = 0;
		while (str[i][j])
			total[k++] = str[i][j++];
		total[k++] = ' ';
		i++;
	}
	total[k] = '\0';
	return (total);
}

int is_flag(char *str)
{
    char *flags[6];
    int i;

    flags[0] = "--adaptive";
    flags[1] = "--simple";
    flags[2] = "--medium";
    flags[3] = "--complex";
    flags[4] = "noflag";
    flags[5] = "--bench";
    i = 0;
    while(i < 6)
    {
        if(!ft_strcmp(str, flags[i]))
            break ;
        i++;
    }
    return (i);
}
