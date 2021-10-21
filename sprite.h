#include <SDL2/SDL.h>

typedef struct Sprite {
  SDL_Texture* tile;
  SDL_Rect clip;
  SDL_Rect dst;
  int scale;
} Sprite;

Sprite* createSprite(char* tile_path, int x, int y, int w, int h, SDL_Renderer** rend);
void setSpritePosition(Sprite* sprite, int scale, int x, int y);
