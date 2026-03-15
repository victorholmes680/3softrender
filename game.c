#include <assert.h>
#define NOB_IMPLEMENTATION
#define NOB_STRIP_PREFIX
#include "nob.h"
#include "game.h"

#define FPS 60
#define DISPLAY_WIDTH 800
#define DISPLAY_HEIGHT 600

typedef struct {
    // TODO: the format should be RGBA32 and its's responsibility of their
    // platform/console to convert the pixels the game renders
    uint8_t b, g, r, a;
} Color;

static Color display[DISPLAY_WIDTH*DISPLAY_HEIGHT];

#define AUDIO_SAMPLE_RATE 44100
static_assert(AUDIO_SAMPLE_RATE%FPS == 0, "Sample rate must be divisible by FPS");
#define AUDIO_CHANNELS 2
#define AUDIO_CAPACITY (AUDIO_SAMPLE_RATE/FPS*AUDIO_CHANNELS)
int16_t audio[AUDIO_CAPACITY];

Game game_init(void)
{
    for(size_t i = 0; i < ARRAY_LEN(display); ++i) {
        display[i] = (Color){
            .r = 255,
            .g = 0,
            .b = 0,
            .a = 255,
        };
    }
    return (Game) {
	    .fps               = FPS,
	    .display           = (uint32_t *)display,
	    .display_width	   = DISPLAY_WIDTH,
	    .display_height    = DISPLAY_HEIGHT,
	    .audio             = audio,
	    .audio_sample_rate = AUDIO_SAMPLE_RATE,
	    .audio_channels    = AUDIO_CHANNELS,
    };
}

void game_update(void)
{
    TODO("game_update");
}
void game_key_up(int key)
{
    UNUSED(key);
    TODO("game_update");
}
void game_key_down(int key)
{
    UNUSED(key);
    TODO("game_update");
}
