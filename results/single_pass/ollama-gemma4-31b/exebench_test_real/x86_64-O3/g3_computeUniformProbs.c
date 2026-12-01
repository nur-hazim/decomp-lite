#include <stdint.h>

typedef struct {
    double x;
    double y;
} Vector2;

typedef struct {
    Vector2 position;
    Vector2 velocity;
    Vector2 acceleration;
    int64_t id;
} Entity;

extern double g_default_value;
extern int64_t g_default_id;

void initialize_entity(Entity *entity) {
    double val = g_default_value;
    int64_t id = g_default_id;

    entity->position.x = val;
    entity->position.y = val;
    entity->velocity.x = val;
    entity->velocity.y = val;
    entity->acceleration.x = val;
    entity->acceleration.y = val;
    entity->id = id;
}
