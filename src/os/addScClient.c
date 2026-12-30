#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    s32 id;
} Node;

extern Node scClientList;
s32 setInterruptsEnabled(s32);

/**
 * Adds an sc client to the list
 */
void addScClient(Node *node, s32 clientId)
{
    Node *tail = NULL;
    Node *entry;
    s32 savedInterrupts;

    entry = &scClientList;
    while (entry != NULL)
    {
        if (entry->id == clientId)
        {
            return;
        }
        tail = entry;
        entry = entry->next;
    }
    savedInterrupts = setInterruptsEnabled(1);
    node->next = tail->next;
    node->id = clientId;
    tail->next = node;
    setInterruptsEnabled(savedInterrupts);
}

