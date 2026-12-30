#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct NoteEvent {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u32 delta;
    /* 0x10 */ struct NoteEvent *next;
} NoteEvent;

typedef struct Seq {
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ NoteEvent *head;
} Seq;

/* Inserts a note event into the sequence's delta-time list, keeping it sorted by time; each node stores its delta from the previous one. */ void insertPendingNote(Seq *seq, NoteEvent *event) {
    NoteEvent *node = seq->head;
    NoteEvent *prevNode = NULL;
    u32 time = 0;

    while (node != NULL) {
        u32 nextTime = time + node->delta;
        if (event->delta < nextTime) {
            break;
        }
        prevNode = node;
        node = node->next;
        time = nextTime;
    }

    if (prevNode != NULL) {
        prevNode->next = event;
        event->delta -= time;
    } else {
        seq->head = event;
    }

    event->next = node;
    if (node != NULL) {
        node->delta -= event->delta;
    }
}

