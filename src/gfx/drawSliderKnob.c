#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 drawColoredBox(); /* extern */

typedef struct {
    u8 pad0[0x18];
    u16 left;
    u16 pad1A;
    u16 right;
} SliderBox;

typedef struct {
    u8 pad0[4];
    SliderBox *track;
    SliderBox *knob;
    u8 *value;
} SliderArgs;

/* Draws a slider: the 4-pixel knob slides along the track in proportion to *value (0 to 255), then both the track and the knob are drawn. */
void drawSliderKnob(SliderArgs *slider) {
    s32 travel;

    travel = (u16)(slider->track->right - slider->track->left - 8) * (*slider->value) / 256;
    slider->knob->left = slider->track->left + travel + 2;
    slider->knob->right = slider->track->left + travel + 6;
    drawColoredBox(slider->track);
    drawColoredBox(slider->knob);
}

