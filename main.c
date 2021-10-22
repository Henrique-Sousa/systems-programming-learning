#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

#include "sprite.h"

#define WINDOW_WIDTH 640
#define WINDOW_HEIGHT 480

#define SPEED 3 

void init_sdl(SDL_Window** win, SDL_Renderer** rend, int width, int height);

int main() {

  SDL_Window* win = NULL;
  SDL_Renderer* rend = NULL;
  init_sdl(&win, &rend, WINDOW_WIDTH, WINDOW_HEIGHT);  

  int initialFrame = 200;

  SDL_Rect rect = { .x = initialFrame, .y = 0, .w = 24, .h = 16 }; 
  float scale = 2;
  Sprite* mario = createSprite("resources/smb_mario_sheet.png", rect, scale, &rend);

  setSpritePosition(mario, 0, WINDOW_HEIGHT - mario->clip.h * mario->scale);

  int close_requested = 0;

  int right = 0;
  int left = 0;

  float x_vel;

  const int FPS = 60;
  const int frameDelay = 1000 / FPS;
  Uint32 frameStart;
  int frameTime;

  int frame_counter = 0;

  while (!close_requested) {

    frameStart = SDL_GetTicks();

    SDL_Event event;
    
    while (SDL_PollEvent(&event)) {
      switch (event.type) {
        case SDL_QUIT:
          close_requested = 1;
          break;
        case SDL_KEYDOWN:
          switch (event.key.keysym.scancode) {
            case SDL_SCANCODE_RIGHT:
              right = 1;
              break;
            case SDL_SCANCODE_LEFT:
              left = 1;
              break;
            default:
              break;
          }
          break;
        case SDL_KEYUP:
          switch (event.key.keysym.scancode) {
            case SDL_SCANCODE_RIGHT:
              right = 0;
              break;
            case SDL_SCANCODE_LEFT:
              left = 0;
              break;
            default:
              break;
          }
          break;
        default:
          break;
      }
    }

    x_vel = 0;
    if (right && !left) {
      if ((frame_counter % 5) == 0) {
        frame_counter = 0;
        if (mario->clip.x > initialFrame + 64) {
          mario->clip.x = initialFrame;
        } else {
          mario->clip.x += 32;
        }
      }
      x_vel = SPEED;
      frame_counter++;
    }
    if (left && !right) x_vel = -SPEED;

    if (!left && !right) mario->clip.x = initialFrame;

    setSpritePosition(
        mario,
        mario->dst.x += (int) (x_vel),
        WINDOW_HEIGHT - mario->clip.h * mario->scale
    );

    SDL_RenderClear(rend);

    renderSprite(mario, &rend);

    SDL_RenderPresent(rend);

    frameTime = SDL_GetTicks() - frameStart;
    if (frameDelay > frameTime) {
      SDL_Delay(frameDelay - frameTime);
    }

  }

  free(mario);
  SDL_DestroyRenderer(rend);
  SDL_DestroyWindow(win);
  SDL_Quit();

  return 0;
}
