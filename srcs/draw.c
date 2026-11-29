#include "doom.h"

void	draw_player(t_entity *player)
{
	DrawCircleV((Vector2){player->x, player->y}, 3.0, RED);
	DrawLine(player->x, player->y, player->x + cosf(player->rotation) * 30, player->y + sinf(player->rotation) * 30, RED);
}

float	draw_ray(t_entity* entity)
{
	float ray_dx = entity->x;
	float ray_dy = entity->y;
	
	while (!is_wall(ray_dx, ray_dy))
	{
		ray_dx += cosf(entity->rotation);
		ray_dy += sinf(entity->rotation);
	}
	return (sqrtf(powf(ray_dx - entity->x, 2) + powf(ray_dy - entity->y, 2)));
	//DrawLine(entity->x, entity->y, ray_dx, ray_dy, YELLOW);       
}

void	draw_fov(t_entity* entity)
{
	int i;
	float distance;
	float projection;
	float wall_height; 
	t_entity *dummy = malloc(sizeof(t_entity));
	i = 0;

	dummy->x = entity->x;
	dummy->y = entity->y;
	dummy->rotation = entity->rotation - FOV / 2;
	while (i < screenWidth)
	{
			
		distance = draw_ray(dummy);	
		distance *= cosf(dummy->rotation - entity->rotation);	
		projection = (screenWidth / 2.0) / tanf(FOV / 2.0);
		wall_height = TILE_HEIGHT * projection / distance;
		DrawRectangle(i, (screenHeight - wall_height) / 2,1, wall_height, GREEN);
		dummy->rotation += ANGLE_FOV;
		i++;
	}
}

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
