/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:54:04 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 18:02:35 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

bool get_operation(t_state *st)
{
    char *buffer;

    buffer = malloc(5);
    if (!buffer)
        return (false);
    buffer[4] = '\0';
    read(0, buffer, 4);
    if(ft_strcmp(buffer, "pa"))
        return()
}