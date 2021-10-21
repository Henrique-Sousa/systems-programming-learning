#include <stdlib.h>
#include <SDL2/SDL_image.h>
#include "sprite.h"

Sprite* createSprite(char* tile_path, int x, int y, int w, int h, SDL_Renderer** rend) {

  Sprite* sprite = (Sprite *) malloc(sizeof(Sprite));

  SDL_Surface* surface = IMG_Load(tile_path);
  sprite->tile = SDL_CreateTextureFromSurface(*rend, surface);
  SDL_FreeSurface(surface);

  sprite->clip.x = x;
  sprite->clip.y = y;
  sprite->clip.w = w;
  sprite->clip.h = h;

  return sprite;
}

void setSpritePosition(Sprite* sprite, int scale, int x, int y) {
  sprite->dst.w = sprite->clip.w * scale;
  sprite->dst.h = sprite->clip.h * scale;
  sprite->dst.x = x;
  sprite->dst.y = y;
}
