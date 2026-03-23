/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajrexha <ajrexha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 20:00:43 by ajrexha           #+#    #+#             */
/*   Updated: 2025/09/21 20:00:44 by ajrexha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "converter.h"
#include "ft_utils.h"

int	g_is_error = 0;

void	ft_print_error(void)
{
	if (g_is_error == 1)
		write(2, "Dict Error\n", 11);
	if (g_is_error == 2)
		write(2, "Error\n", 6);
}

int	check_arg(char *arg)
{
	int	i;
	int	found_digit;

	i = 0;
	found_digit = 0;
	while (arg[i])
	{
		if (arg[i] >= '0' && arg[i] <= '9')
			found_digit = 1;
		else if (arg[i] != ' ')
			return (-1);
		i++;
	}
	if (!found_digit)
		return (-1);
	return (0);
}

char	*ft_strtrim_spaces(char *str)
{
	int	start;
	int	end;
	int	i;
	char	*trimmed;

	start = 0;
	end = ft_strlen(str) - 1;
	while (str[start] == ' ')
		start++;
	while (end > start && str[end] == ' ')
		end--;
	trimmed = malloc(end - start + 2);
	if (!trimmed)
		return (NULL);
	i = 0;
	while (start <= end)
		trimmed[i++] = str[start++];
	trimmed[i] = '\0';
	return (trimmed);
}

char	*get_num_to_convert(int argc, char **argv, char **dict_pathname)
{
	if (argc == 2)
	{
		*dict_pathname = NULL;
		if (check_arg(argv[1]) == 0)
			return (argv[1]);
	}
	if (argc == 3)
	{
		*dict_pathname = argv[1];
		if (check_arg(argv[2]) == 0)
			return (argv[2]);
	}
	g_is_error = 2;
	return (NULL);
}

int	main(int argc, char **argv)
{
	char	*written_num = NULL;
	char	*num_to_convert;
	char	*dict_pathname;
	int		cur;

	num_to_convert = get_num_to_convert(argc, argv, &dict_pathname);
	if (num_to_convert != NULL)
	{
		char *trimmed = ft_strtrim_spaces(num_to_convert);
		if (trimmed == NULL)
		{
			write(2, "Error\n", 6);
			return (-1);
		}
		written_num = get_written_num(trimmed, dict_pathname);
		free(trimmed);
	}
	if (g_is_error != 0)
	{
		ft_print_error();
		if (written_num != NULL)
			free(written_num);
		return (-1);
	}
	cur = 1;
	while (written_num[cur])
	{
		write(1, &written_num[cur], 1);
		cur++;
	}
	write(1, "\n", 1);
	free(written_num);
	return (0);
}
