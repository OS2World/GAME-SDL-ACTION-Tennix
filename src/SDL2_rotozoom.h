/* The one call Tennix takes from SDL_gfx, on SDL3 (public domain). */
#ifndef ROTOZOOM_COMPAT_H
#define ROTOZOOM_COMPAT_H
#include <SDL3/SDL.h>

#define SMOOTHING_OFF 0

static SDL_INLINE SDL_Surface *rotozoomSurface(SDL_Surface *src, double angle, double zoom, int smooth)
{
    int w = (int)(src->w * zoom + 0.5), h = (int)(src->h * zoom + 0.5);
    SDL_Surface *scaled, *turned;

    (void)smooth;
    scaled = SDL_ScaleSurface(src, w > 0 ? w : 1, h > 0 ? h : 1, SDL_SCALEMODE_NEAREST);
    if (!scaled || angle == 0.0)
        return scaled;
    /* SDL_gfx turned counterclockwise, SDL3 turns clockwise */
    turned = SDL_RotateSurface(scaled, (float)-angle);
    SDL_DestroySurface(scaled);
    return turned;
}
#endif
