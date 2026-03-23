/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_dict_utils.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajrexha <ajrexha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 19:31:58 by ajrexha           #+#    #+#             */
/*   Updated: 2025/09/21 19:31:59 by ajrexha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSE_DICT_UTILS_H
# define PARSE_DICT_UTILS_H
char	*get_number(int *cur, char *str, char **number);
int		get_value_size(int cur, char *str);
int		is_only_space(int cur, char *str);
#endif
