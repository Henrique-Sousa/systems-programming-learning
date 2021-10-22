#include <SDL2/SDL.h>

typedef struct {
  SDL_Texture* tile;
  SDL_Rect clip;
  SDL_Rect dst;
  float scale;
} Sprite;

Sprite* createSprite(char* tile_path, SDL_Rect rect, float scale, SDL_Renderer** rend);
void setSpritePosition(Sprite* sprite, int x, int y);
void renderSprite(Sprite* sprite, SDL_Renderer** rend);
