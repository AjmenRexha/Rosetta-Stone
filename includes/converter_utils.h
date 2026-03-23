/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   converter_utils.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajrexha <ajrexha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 19:31:41 by ajrexha           #+#    #+#             */
/*   Updated: 2025/09/21 19:31:43 by ajrexha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONVERTER_UTILS_H
# define CONVERTER_UTILS_H
char	*ft_get_value(char *key, char **numbers, char **values);
char	*ft_get_magnitude(char *str);
char	*ft_get_magnitude_number(char *str);
int		only_zero(char *str);
#endif
