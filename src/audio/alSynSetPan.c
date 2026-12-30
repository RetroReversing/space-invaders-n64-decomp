#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void *__allocParam();

/* Queues a pan change for a voice. If the voice has a handler and a parameter block can be
 * allocated, the block gets type 0xC, the pan value (low byte), a time of the synth's time
 * (+0x1C) plus the voice object's +0xD8 field, and no next link. The voice's object at +0xC
 * then gets it through its handler (msg 3). */
void alSynSetPan(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 startTime;
  s32 panByte;
  void *msg;
  void *owner;
  void *voiceRef;
  void *synthRef;

  voiceRef = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceRef) + 8));
  synthRef = synth;
  panByte = pan;
  if (handler != NULL)
  {
    msg = __allocParam();
    if (msg != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceRef) + 8));
      startTime = *((s32 *) (((char *) synthRef) + 0x1C));
      owner = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) msg) + 8)) = 12;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) msg) + 0xC)) = panByte & 0xFF;
        *((s32 *) (((char *) msg) + 0)) = 0;
        startTime += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (panByte & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) msg) + 0xC)) = handler; *((s32 *) (((char *) msg) + 0)) = 0; } while (0);
        startTime += owner;
#endif
        *((s32 *) (((char *) msg) + 4)) = startTime;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceRef) + 8));
      owner = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) owner) + 8));
      handler(owner, 3, msg);
    }
  }
}
