typedef struct Block {
    struct Block *prev;
    struct Block *next;
    u32 size;
} Block;

typedef struct Handle {
    u8 used;
    u8 flag;
    u8 pad2[2];
    Block *block;
    u32 size;
    u32 padC;
} Handle;

void unmarkHeapEntry(s32);
void memset(void *, s32, s32);

extern Handle *heapEntryTop;
extern Handle *heapEnd;
extern Block *freeListTail;

void freeHeapEntry(s32 id) {
    Handle *h;
    Block *blk;
    Block *cur;

    h = heapEntryTop - id;
    if (id != 0 && h >= heapEnd && h->used != 0) {
        if (h->flag != 0) {
            unmarkHeapEntry(id);
        }
        blk = h->block;
        h->used = 0;
        memset(blk, 0, h->size);
        blk->size = h->size;
        if (blk < freeListTail) {
            if (freeListTail != (Block *)-1) {
                freeListTail->prev = blk;
                blk->next = freeListTail;
            } else {
                blk->next = NULL;
            }
            blk->prev = NULL;
            freeListTail = blk;
        } else {
            cur = freeListTail;
            while (cur < blk && cur->next != NULL) {
                cur = cur->next;
            }
            if (cur->next == NULL && cur < blk) {
                cur->next = blk;
                blk->prev = cur;
                blk->next = NULL;
            } else {
                blk->prev = cur->prev;
                blk->next = cur;
                cur->prev->next = blk;
                cur->prev = blk;
            }
        }
        if (blk->next != NULL) {
            Block *nxt = (Block *)((u8 *)blk + blk->size);
            if (blk->next == nxt) {
                Block *n = blk->next;
                blk->size += nxt->size;
                if (n->next != NULL) {
                    n->next->prev = blk;
                    blk->next = blk->next->next;
                    memset(nxt, 0, sizeof(Block));
                } else {
                    memset(n, 0, sizeof(Block));
                    blk->next = NULL;
                }
            }
        }
        if (blk->prev != NULL && (u8 *)blk->prev + blk->prev->size == (u8 *)blk) {
            Block *n = blk->next;
            blk->prev->size += blk->size;
            blk->prev->next = blk->next;
            if (n != NULL) {
                blk->next->prev = blk->prev;
            }
            memset(blk, 0, sizeof(Block));
        }
    }
}
