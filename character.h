#include <SDL2/SDL.h>
#include "sprite.h"

typedef struct {
  SDL_Point position;
  float scale;
  float speed;
  Sprite sprite;
} Character;

void moveCharacter(Character character);
