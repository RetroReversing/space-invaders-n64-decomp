#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 readWordLE(u8 *arg0);
extern void startNote(void);
extern void applySeqCommand(void);
extern void setTrackMode(void);
extern void applyTrackOffsetCommand(void);

typedef struct Track {
    u8 pad0[3];
    u8 unk3;
    u8 pad4[8];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0xC];
    u8 *cur;
} Track;

typedef struct Event {
    Track *track;
    s32 delta;
    union {
        struct {
            u8 b0;
            u8 b1;
        } b;
        s32 w;
    } data;
    void (*handler)(void);
} Event;

/* Decodes the next event at the track's cursor: reads the variable-length delta, then the command and its arguments (extended 0xF8 commands carry their own argument flags), fills in event->handler and event->data, and moves the cursor past the event. Returns 0 for an unknown command. */ s32 readTrackEvent(Track *track, Event *event) {
    u8 args[4];
    u8 *cursor;
    u8 opcode;
    u8 command;
    u8 argIndex;
    u8 argFlags;
    u8 isExtended;
    u8 skipBytes;
    s32 handled;

    event->track = track;
    cursor = track->cur;
    opcode = *cursor++;
    skipBytes = 0;
    command = opcode & 0xF8;
    switch (opcode & 7) {
    case 0:
        event->delta = 0;
        break;
    case 1:
        event->delta = *cursor++;
        break;
    case 2:
        event->delta = readWordLE(cursor);
        cursor += 4;
        break;
    case 3:
        event->delta = 0;
        cursor += 1;
        break;
    case 4:
        event->delta = cursor[1];
        cursor += 2;
        break;
    case 5:
        event->delta = readWordLE(cursor + 1);
        cursor += 5;
        break;
    case 6:
        event->delta = 0;
        cursor += 4;
        break;
    case 7:
        event->delta = readWordLE(cursor + 4);
        cursor += 8;
        break;
    }

    isExtended = 0;
    if (command == 0xF8) {
        isExtended = 1;
        command = *cursor++;
        argFlags = *cursor++;
        for (argIndex = 0; argIndex < 4; argIndex++) {
            switch (argFlags & 2) {
            case 0:
                break;
            case 1:
                args[argIndex] = *cursor++;
                break;
            case 2:
                cursor += 2;
                args[argIndex] = *cursor++;
                break;
            case 3:
                switch (*cursor++) {
                case 0:
                    args[argIndex] = track->unkC;
                    break;
                case 1:
                    args[argIndex] = track->unk10;
                    break;
                case 2:
                    args[argIndex] = track->unk14;
                    break;
                case 3:
                    args[argIndex] = track->unk18;
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                    break;
                }
                break;
            }
            argFlags >>= 2;
        }
    } else {
        for (argIndex = 0; argIndex < 2; argIndex++) {
            args[argIndex] = cursor[argIndex];
        }
    }

    handled = 1;
    switch (command) {
    case 0x00:
        event->handler = startNote;
        event->data.b.b0 = args[0];
        event->data.b.b1 = args[1];
        skipBytes = 2;
        break;
    case 0x08:
        event->handler = startNote;
        event->data.b.b0 = args[0];
        event->data.b.b1 = track->unk3;
        skipBytes = 1;
        break;
    case 0x10:
        event->handler = applySeqCommand;
        event->data.b.b0 = args[0];
        event->data.b.b1 = args[1];
        skipBytes = 2;
        break;
    case 0x18:
        event->handler = setTrackMode;
        event->data.b.b0 = args[0];
        event->data.b.b1 = args[1];
        skipBytes = 2;
        break;
    case 0x20:
    case 0x28:
    case 0x38:
    case 0x40:
        break;
    case 0x30:
        event->handler = applyTrackOffsetCommand;
        event->data.w = readWordLE(cursor);
        skipBytes = 4;
        break;
    default:
        handled = 0;
        break;
    }

    if (!isExtended) {
        cursor = skipBytes + cursor;
    }
    track->cur = cursor;
    return handled;
}

