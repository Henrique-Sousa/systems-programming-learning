#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

#include <stdio.h>

#define WINDOW_WIDTH 640
#define WINDOW_HEIGHT 480

#define SPEED 3 

void init_sdl(SDL_Window** win, SDL_Renderer** rend, int width, int height);

int main() {

  SDL_Window* win = NULL;
  SDL_Renderer* rend = NULL;

  init_sdl(&win, &rend, WINDOW_WIDTH, WINDOW_HEIGHT);  

  SDL_Surface* surface = IMG_Load("resources/smb_mario_sheet.png");
  SDL_Texture* tex = SDL_CreateTextureFromSurface(rend, surface);
  SDL_FreeSurface(surface);

  SDL_Rect dst;
  SDL_Rect clip;

  int initialFrame = 200;
  clip.w = 24;
  clip.h = 24;
  clip.x = initialFrame;
  clip.y = 0;

  dst.w = clip.w * 2;
  dst.h = clip.h * 2;
  dst.x = 0;
  dst.y = WINDOW_HEIGHT - dst.h;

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
          }
          break;
      }
    }

    x_vel = 0;
    if (right && !left) {
      if ((frame_counter % 5) == 0) {
        frame_counter = 0;
        if (clip.x > initialFrame + 64) {
          clip.x = initialFrame;
        } else {
          clip.x += 32;
        }
      }
      x_vel = SPEED;
      frame_counter++;
    }
    if (left && !right) x_vel = -SPEED;

    dst.x += (int) (x_vel);

    SDL_RenderClear(rend);
    SDL_RenderCopy(rend, tex, &clip, &dst);

    /*
    SDL_Rect dois = {.x = 10, .y = 10, .w = 32, .h = 32};
    SDL_Rect clip2 = {.x = 200, .y = 0, .w = 24, .h = 24 };  
    SDL_RenderCopy(rend, tex, &clip2, &dois);
    */

    SDL_RenderPresent(rend);

    frameTime = SDL_GetTicks() - frameStart;
    if (frameDelay > frameTime) {
      SDL_Delay(frameDelay - frameTime);
    }

  }

  SDL_DestroyTexture(tex);
  SDL_DestroyRenderer(rend);
  SDL_DestroyWindow(win);
  SDL_Quit();

  return 0;
}
