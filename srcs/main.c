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
		ClearBackground(WHITE);
		draw_grid();	
		update_entity(player);
		DrawCircleV((Vector2){player->x, player->y}, 3.0, RED); 
		EndDrawing();
	}
	CloseWindow();
	return (0);
}
