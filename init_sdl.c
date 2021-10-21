#include <SDL2/SDL.h>

void init_sdl(SDL_Window** winp, SDL_Renderer** rendp, int width, int height) {
  SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER);

  *winp = SDL_CreateWindow("Game",
      SDL_WINDOWPOS_CENTERED,
      SDL_WINDOWPOS_CENTERED,
      width, height, 0);

  Uint32 render_flags = SDL_RENDERER_ACCELERATED;
  *rendp = SDL_CreateRenderer(*winp, -1, render_flags);
  
  return;
}
