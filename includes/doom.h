#ifndef DOOM_H
#define DOOM_H
#include <stdlib.h>
#include <math.h>

#include "raylib.h"
#include "raymath.h"

typedef struct s_entity {
	float x;
	float y;
	float rotation;
} t_entity ;

#define HEIGHT 10
#define WIDTH  15

#define screenWidth 645
#define screenHeight 480

#define TILE_WIDTH (screenWidth / WIDTH)
#define TILE_HEIGHT (screenHeight / HEIGHT)

#define FOV (PI / 2)
#define ANGLE_FOV (FOV / (float) screenWidth)

void	update_entity(t_entity *entity);
void	draw_grid();
void	draw_player(t_entity *player);
float	draw_ray(t_entity *player);
int	is_wall(float x, float y);
void	draw_fov(t_entity* entity);
#endif
