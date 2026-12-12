/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   mainNephline.c                                           /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/11 09:28:48 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/12 06:23:17 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"
#include "libftprinft.a"
#include <fcntl.h>

// O_RDONLY .. Open ReadOnly

/* DISPLAY ****************************************************************** */
void	display(void);
{
	get_next_line(fd); /// blablabla
}

/* MAIN ********************************************************************* */
int	main(int argc, char **argv)
{
	int	filedesc;

	if (argc != 2)
	{
		ft_printf("Merci de saisir un chemin pour le document");
		return (1);
	}
	// display();
	filedesc = open(argv[1], O_RDONLY);
	if (filedesc == -1)
	{
		ft_printf("Fichier en erreur");
		return (1);
	}
	// get_next_line() OR display()
	close(filedesc);
	return (0);
}

/* ************************************************************************** */
