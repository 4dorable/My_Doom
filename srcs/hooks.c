#include "doom.h"

extern int grid[HEIGHT][WIDTH];

int	is_wall(float x, float y)
{
	int grid_x;
	int grid_y;

	grid_x = (int)(x / TILE_WIDTH);
	grid_y = (int)(y / TILE_HEIGHT);
	if (grid[grid_y][grid_x] == 1)
		return (1);
	return (0);
}

void update_entity(t_entity *entity)
{
    float move_speed = 100.0f * GetFrameTime();
    float rotation_speed = 2.0f * GetFrameTime();
	t_entity next;
	next.x = entity->x;
	next.y = entity->y;
	if (IsKeyDown(KEY_W))
    {
		next.x +=  cosf(entity->rotation) * move_speed;
        next.y += sinf(entity->rotation) * move_speed;
		if (is_wall(next.x, next.y) == 0)
		{
			entity->x = next.x;
			entity->y = next.y;
    	}
	}
    if (IsKeyDown(KEY_S))
    {
        next.x -= cosf(entity->rotation) * move_speed;
        next.y -= sinf(entity->rotation) * move_speed;
    	if (is_wall(next.x, next.y) == 0)
		{
			entity->x = next.x;
			entity->y = next.y;
    	}
	}
    if (IsKeyDown(KEY_A))
        entity->rotation -= rotation_speed;
    if (IsKeyDown(KEY_D))
        entity->rotation += rotation_speed;
}
