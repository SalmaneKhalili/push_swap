
#include "input_validation.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

long	ft_latoi(const char *nptr)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == ' ')
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		if (sign == 1 && result > (LONG_MAX - (*nptr - '0')) / 10)
			return (LONG_MAX);
		if (sign == -1 && -result < (LONG_MIN + (*nptr - '0')) / 10)
			return (LONG_MIN);
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return (result * sign);
}

int	is_sorted(char **nums)
{
	int	i;

    if (!nums)
        return (1);
	i = 0;
	while (nums[i] != NULL && nums[i + 1] != NULL)
	{
		if (ft_latoi(nums[i]) > ft_latoi(nums[i + 1]))
			return (0);
		i++;
	}
	return (1);
}

int	is_dup(char **nums)
{
	int	i;
	int	j;

	i = 0;
	while (nums[i])
	{
		j = i + 1;
		while (nums[j] != NULL)
		{
			if (ft_latoi(nums[i]) == ft_latoi(nums[j]))
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
}
