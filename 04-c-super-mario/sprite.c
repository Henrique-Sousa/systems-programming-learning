#include <stdlib.h>
#include <SDL2/SDL_image.h>
#include "sprite.h"

Sprite* createSprite(char* tile_path, SDL_Rect rect, float scale, SDL_Renderer** rend) {

  Sprite* sprite = (Sprite *) malloc(sizeof(Sprite));

  SDL_Surface* surface = IMG_Load(tile_path);
  sprite->tile = SDL_CreateTextureFromSurface(*rend, surface);
  SDL_FreeSurface(surface);

  sprite->clip.x = rect.x;
  sprite->clip.y = rect.y;
  sprite->clip.w = rect.w;
  sprite->clip.h = rect.h;

  sprite->scale = scale;

  return sprite;
}

void setSpritePosition(Sprite* sprite, int x, int y) {
  sprite->dst.w = sprite->clip.w * sprite->scale;
  sprite->dst.h = sprite->clip.h * sprite->scale;
  sprite->dst.x = x;
  sprite->dst.y = y;
}

void renderSprite(Sprite* sprite, SDL_Renderer** rend) {
  SDL_RenderCopy(*rend, sprite->tile, &sprite->clip, &sprite->dst);
}
