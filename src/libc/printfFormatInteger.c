#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef unsigned size_t;
typedef struct lldiv_t
{
    long long quot;
    long long rem;
} lldiv_t;
lldiv_t lldiv(long long, long long);
void *memcpy(void *,const void *,size_t);
typedef struct {
              union {
                  long long ll;
                  double ld;
    } v;
              unsigned char* s;
              int n0;
               int nz0;
               int n1;
               int nz1;
               int n2;
               int nz2;
               int prec;
               int width;
               size_t nchar;
               unsigned int flags;
               char qual;
} _Pft;

extern char lowerHexDigits[];
extern char upperHexDigits[];

/* Converts the integer in px->v.ll to digits in the base implied by code
 * ('o' octal, 'x'/'X' hex, otherwise decimal), then copies them to px->s and
 * sets the zero padding for the precision and width. */
void printfFormatInteger(_Pft *px, char code) {
    char digits[0x18];
    const char *digitTable;
    int base;
    int i;
    unsigned long long value;

    digitTable = (code == 'X') ? upperHexDigits : lowerHexDigits;
    base = (code == 'o') ? 8 : ((code != 'x' && code != 'X') ? 10 : 16);
    i = 0x18;
    value = px->v.ll;
    if ((code == 'd' || code == 'i') && px->v.ll < 0) {
        value = -value;
    }
    if (value != 0 || px->prec != 0) {
        digits[--i] = digitTable[value % base];
    }
    px->v.ll = value / base;
    while (px->v.ll > 0 && i > 0) {
        lldiv_t qr = lldiv(px->v.ll, base);
        px->v.ll = qr.quot;
        digits[--i] = digitTable[qr.rem];
    }
    px->n1 = 0x18 - i;
    memcpy(px->s, digits + i, px->n1);
    if (px->n1 < px->prec) {
        px->nz0 = px->prec - px->n1;
    }
    if (px->prec < 0 && (px->flags & (16 | 4)) == 16) {
        if ((i = px->width - px->n0 - px->nz0 - px->n1) > 0) {
            px->nz0 += i;
        }
    }
}
