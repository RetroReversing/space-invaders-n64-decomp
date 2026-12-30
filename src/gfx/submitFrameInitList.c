#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 queueLoadRequest(void *start, s32 len, s32 arg2, s32 arg3);
extern s32 dlBufferIndex;
extern s32 framebufferAddr;
extern char D_98000[];

typedef struct {
    unsigned int w0;
    unsigned int w1;
} ListCommand;

extern ListCommand dlBuffers[2][25];

/* Builds a short RDP display list in the current buffer that sets the frame's start state (a branch to D_98000, the colour image, a full sync and end of list), submits it, then flips to the other buffer. */
void submitFrameInitList(void) {
    ListCommand *glistp = dlBuffers[dlBufferIndex];
    ListCommand *start = glistp;
    {
        ListCommand *_g = glistp++;
        _g->w0 = 0xDE000000;
        _g->w1 = (unsigned int)D_98000;
    }
    {
        ListCommand *_g = glistp++;
        _g->w0 = 0xFF10027F;
        _g->w1 = (unsigned int)(framebufferAddr - 0x80000000);
    }
    {
        ListCommand *_g = glistp++;
        _g->w0 = 0xE9000000;
        _g->w1 = 0;
    }
    {
        ListCommand *_g = glistp++;
        _g->w0 = 0xDF000000;
        _g->w1 = 0;
    }
    queueLoadRequest(start, (unsigned int)glistp - (unsigned int)start, 1, 1);
    dlBufferIndex ^= 1;
}

