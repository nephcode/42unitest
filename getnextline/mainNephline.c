/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   mainNephline.c                                           /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/11 09:28:48 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/11 12:43:50 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"
#include "libftprinft.a"
#include <fcntl.h>

/* DISPLAY ****************************************************************** */
void	display(void);
{
	get_next_line(fd) /// blablabla
}

/* MAIN ********************************************************************* */
int	main(int argc, char **argv)
{
	int	fd;

	if (argc != 2)
	{
		ft_printf("Merci de saisir un chemin pour le document");
		return (1);
	}
	else
	{
		display();
		return (0);
	}
}

/* ************************************************************************** */
