#include "doom.h"

#define HEIGHT 10
#define WIDTH 15

#define screenWidth 640
#define screenHeight 480

int grid[HEIGHT][WIDTH] =
{
    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
    {1, 0, 0, 1, 1, 1, 0, 0, 0, 1, 1, 1, 0, 0, 1},
    {1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1},
    {1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1},
    {1, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 1},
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
	player->x = screenHeight / 2.0;
	player->y = screenWidth / 2.0;
	
	while(!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(BLACK);
		update_entity(player);
		DrawCircleV((Vector2){player->x, player->y}, 3.0, RED); 
		EndDrawing();
	}
	CloseWindow();
	return (0);
}
