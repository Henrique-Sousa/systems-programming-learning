#include <SDL2/SDL.h>

typedef struct Sprite {
  SDL_Texture* tile; 
} Sprite;

Sprite* createSprite(char* image_path, SDL_Renderer** rend);
