#include "doom.h"

int grid[HEIGHT][WIDTH] =
{
    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
    {1, 0, 0, 1, 1, 1, 0, 0, 0, 1, 1, 1, 0, 0, 1},
    {1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1},
    {1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1},
    {1, 0, 0, 0, 0, 0, 1, 0, 1, 0, 0, 0, 0, 0, 1},
    {1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1},
    {1, 0, 1, 1, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 1},
    {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
};

int	main(void)
{
	InitWindow(screenWidth, screenHeight, "Raycast");
	SetTargetFPS(60);

	t_entity *player;

	player = malloc(sizeof(t_entity));
	player->x = screenWidth / 2.0;
	player->y = screenHeight / 2.0;
	while(!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(BLACK);
		//draw_grid();
		update_entity(player);
		//draw_player(player);	
		draw_ray(player);
		draw_fov(player);
		EndDrawing();
	}
	CloseWindow();
	return (0);
}
