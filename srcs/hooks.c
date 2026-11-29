#include "raylib.h"
#include <math.h>

typedef struct s_entity {
    float x;
    float y;
    float rotation;
} t_entity;


void update_entity(t_entity *entity)
{
    float move_speed = 100.0f * GetFrameTime();
    float rotation_speed = 2.0f * GetFrameTime();

	if (IsKeyDown(KEY_W))
    {
        entity->x += cosf(entity->rotation) * move_speed;
        entity->y += sinf(entity->rotation) * move_speed;
    }
    if (IsKeyDown(KEY_S))
    {
        entity->x -= cosf(entity->rotation) * move_speed;
        entity->y -= sinf(entity->rotation) * move_speed;
    }
    if (IsKeyDown(KEY_A))
        entity->rotation -= rotation_speed;
    if (IsKeyDown(KEY_D))
        entity->rotation += rotation_speed;
}
