#include "doom.h"

void	draw_grid(void)
{
	extern int grid[HEIGHT][WIDTH];
	int	x;
	int	y;
	
	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			if (grid[HEIGHT][WIDTH] == 1)
				DrawRectangle(x, y, 100, 100, BLUE);
			else 
				DrawRectangle(x, y, 50, 50, BLACK);
			x++;
		}
		y++;
	}
}
