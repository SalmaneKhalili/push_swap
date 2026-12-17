
#include "input_validation.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	is_sorted(char **nums)
{
	int	i;

    if (!nums)
        return (1);
	i = 0;
	while (nums[i] != NULL && nums[i + 1] != NULL)
	{
		if (ft_atoi(nums[i]) > ft_atoi(nums[i + 1]))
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
			if (ft_strcmp(nums[j],nums[i]) == 0)
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
}
