#include <stdlib.h>
#include <SDL2/SDL_image.h>
#include "sprite.h"

Sprite* createSprite(char* image_path, SDL_Renderer** rend) {

  Sprite* sprite = (Sprite *) malloc(sizeof(Sprite));

  SDL_Surface* surface = IMG_Load(image_path);
  sprite->tile = SDL_CreateTextureFromSurface(*rend, surface);
  SDL_FreeSurface(surface);

  return sprite;
}
