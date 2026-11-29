#include <stdlib.h>
#include <math.h>

#include "raylib.h"
#include "raymath.h"

typedef struct s_entity {
	float x;
	float y;
	float rotation;
} t_entity ;

void	update_entity(t_entity *entity);
