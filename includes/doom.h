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

void	update_entity(t_entity *entity);
void	draw_grid();
void	draw_player(t_entity *player);

#endif
