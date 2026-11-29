#include "doom.h"

<<<<<<< HEAD
=======
#define TILE_WIDTH screenWidth / WIDTH 
#define TILE_HEIGHT screenHeight / HEIGHT 

void	draw_player(t_entity *player)
{
	DrawCircleV((Vector2){player->x, player->y}, 3.0, RED);
	DrawLine(player->x, player->y, player->x + cosf(player->rotation) * 30, player->y + sinf(player->rotation) * 30, RED);
}

>>>>>>> 36c785135d276d220454d15ed4229ace2166f98c
void	draw_grid(void)
{
	extern int grid[HEIGHT][WIDTH];
	int	x;
	int	y;
	int pos_x;
	int pos_y;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			pos_x = x * TILE_WIDTH;
			pos_y = y * TILE_HEIGHT;
			if (grid[y][x] == 1)
				DrawRectangle(pos_x, pos_y, TILE_WIDTH - 1, TILE_HEIGHT - 1, BLUE);
			else 
				DrawRectangle(pos_x, pos_y, TILE_WIDTH - 1, TILE_HEIGHT - 1, BLACK);
			x++;
		}
		y++;
	}
}
