#include "rush01.h"
#include "ft_putchar.h"
#include <unistd.h>

char	fn_check_char(int x, int y, int i_x, int i_y)
{
    if((i_y == 0 && i_x == x - 1) || (i_y == y - 1 && i_x == 0))
    {
		if((x == 1 && i_y == 0) || (y == 1 && i_x == 0))
			return '/';

        return '\\';
    }
   	if((i_x == 0 && i_y == 0) || (i_x == x - 1 && i_y == y -1))
    {
		if((x == 1 && i_y != 0) || (y == 1 && i_x != 0))
			return '\\';		
		
		return '/';
	} 
	if(i_y == 0 || i_y == y - 1 || i_x == 0 || i_x == x - 1)
		return '*';
    
	return ' ';

}

void	rush(int x, int y)
{
	int	index_y;
	int	index_x;
	char	c;	

	index_y = 0;
	while(index_y < y)
	{
		index_x = 0;
		while (index_x < x)
		{
			c = fn_check_char(x, y, index_x, index_y);
			ft_putchar(c);
			index_x++;
		}
		ft_putchar('\n'); 		
		index_y++;
	}
}

