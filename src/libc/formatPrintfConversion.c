#include "common.h"

/* identical to func_800999F0 in ROAD RASH 64 (matched), with its names changed by decompdecomp */
/* identical to func_80091790 in NIGHTMARE CREATURES (matched), with its names changed by decompdecomp */
/* identical to formatPrintfConversion in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80086E10 in monopoly (matched), with its names changed by decompdecomp */
/* identical to formatPrintfConversion in Forsaken (matched), with its names changed by decompdecomp */
/* identical to func_8001BE50 in LEGORacers (matched), with its names changed by decompdecomp */
/* identical to func_80065E70 in GEX: ENTER THE GECKO (matched), with its names changed by decompdecomp */


typedef unsigned size_t;
void *memccpy(void *,void *,int,size_t);
void *memchr(void *,int,size_t);
int memcmp(const void *,const void *,size_t);
void *func_8005C25C(void *,const void *,size_t);
int memicmp(void *,void *,size_t);
void *memmove(void *,void *,size_t);
void *func_80069F50(void *,int,size_t);
void movmem(void *,void *,unsigned);
void func_80069FF0(void *,unsigned,int);

char *stpcpy(char *,const char *);
char *strcat(char *,const char *);
char *func_8005C200(const char *,int);
int func_8003E9E0(const char *,const char *);
char *func_8003EA34(char *,const char *);
size_t strcspn(const char *,const char *);
char *strdup(const char *);
char *strerror(int);
int stricmp(const char *,const char *);
size_t strlen(const char *);
char *strupr(char *);
char *strncat(char *,const char *,size_t);
int strncmp(const char *,const char *,size_t);
char *strncpy(char *,const char *,size_t);
int strnicmp(const char *,const char *,size_t);
char *strnset(char *,int,size_t);
char *strpbrk(const char *,const char *);
char *strrchr(const char *,int);
char *strrev(char *);
char *strset(char *,int);
size_t strspn(const char *,const char *);
char *strstr(const char *,const char *);
char *strtok(char *,const char *);
char *strupr(char *);
typedef char * __gnuc_va_list;
void va_end (__gnuc_va_list);
typedef __gnuc_va_list va_list;











typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;

typedef volatile long long vs64;


typedef struct DIV_T {
 int quot;
 int rem;
} div_t;
typedef struct LDIV_T {
 long quot;
 long rem;
} ldiv_t;
typedef struct lldiv_t
{
    long long quot;
    long long rem;
} lldiv_t;
int func_8006A020(void);
void func_8006A054(unsigned);
int abs(int);
long labs(long);
div_t div(int,int);
ldiv_t func_80069D90(long,long);
lldiv_t func_80069E14(long long, long long);
int atoi(const char *);
long atol(const char *);
long strtol(const char *,char **,int);
unsigned long strtoul(const char *,char **,int);
char *itoa(int,char *,int);
char *ltoa(long,char *,int);
char *ultoa(unsigned long,char *,int);
double atof(const char *);
double strtod(const char *,char **);
void qsort(void *,size_t,size_t,int (*)(const void *,const void *));
void *bsearch(const void *,const void *,size_t,size_t,int (*)(const void *,const void *));
void *malloc(size_t);
void *calloc(size_t,size_t);
void *realloc(void *,size_t);
void free(void *);
void exit(int);
void abort(void);
typedef long double ldouble;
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
typedef char *outfun(char*,const char*,size_t);
int func_80065900(void* pfn(void*,const char*,size_t), void *arg, const char *fmt, va_list ap);
void printfFormatInteger(_Pft *args, char type);
void _Ldtob(_Pft* args, char type);
#ident "$Revision: 1.34 $"
#ident "$Revision: 1.5 $"
#ident "$Revision: 1.23 $"
static char D_8007A7D0[] = "                                ";
static char D_7FFFCF44[] = "00000000000000000000000000000000";
static void formatPrintfConversion(_Pft *px, va_list *pap, char code, char *ac);
int func_80065900(void* pfn(void*,const char*,size_t), void *arg, const char *fmt, va_list ap) {
    _Pft x;
    x.nchar = 0;
    while (1) {
        const char *s;
        char c;
        const char *t;
        static const char fchar[] = {' ', '+', '-', '#', '0', '\0'};
        static const unsigned int fbit[] = {1, 2, 4, 8, 16, 0};
        char ac[32];
        s = fmt;
        for (c = *s; c != 0 && c != '%';) {
            c = *++s;
        }
        if (0 < (s - fmt)) { if ((arg = (*pfn)(arg, fmt, s - fmt)) != 0) x.nchar += (s - fmt); else return x.nchar; };
        if (c == 0) {
            return x.nchar;
        }
        fmt = ++s;
        for (x.flags = 0; (t = func_8005C200(fchar, *s)) != 0; s++) {
            x.flags |= fbit[t - fchar];
        }
        if (*s == '*') {
            x.width = ((int *) (void *) (ap = (char *) ((__alignof__(int) > 4 ? ((int)ap + 8 - 1) & -8 : ((int)ap + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            if (x.width < 0) {
                x.width = -x.width;
                x.flags |= 4;
            }
            s++;
        } else
            for (x.width = 0; ((*s >= '0' && *s <= '9')); ++s) { if (x.width < 999) x.width = x.width * 10 + *s - '0'; };
        if (*s != '.') {
            x.prec = -1;
        } else if (*++s == '*') {
            x.prec = ((int *) (void *) (ap = (char *) ((__alignof__(int) > 4 ? ((int)ap + 8 - 1) & -8 : ((int)ap + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            ++s;
        } else
            for (x.prec = 0; ((*s >= '0' && *s <= '9')); s++) {
                if (x.prec < 999)
                    x.prec = x.prec * 10 + *s - '0';
            }
        x.qual = func_8005C200("hlL", *s) ? *s++ : '\0';
        if (x.qual == 'l' && *s == 'l') {
            x.qual = 'L';
            ++s;
        }
        formatPrintfConversion(&x, &ap, *s, ac);
        x.width -= x.n0 + x.nz0 + x.n1 + x.nz1 + x.n2 + x.nz2;
       {
            if (!(x.flags & 4)) {
                int i, j;
                if (0 < (x.width))
                {
                    i, j = x.width;
                    for (; 0 < j; j -= i)
                    {
                        i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j;
                        if (0 < (i)) { if ((arg = (*pfn)(arg, D_8007A7D0, i)) != 0) x.nchar += (i); else return x.nchar; };
                    }
                }
            }
            if (0 < (x.n0)) { if ((arg = (*pfn)(arg, ac, x.n0)) != 0) x.nchar += (x.n0); else return x.nchar; };
            if (0 < (x.nz0)) { int i, j = (x.nz0); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_7FFFCF44, i)) != 0) x.nchar += (i); else return x.nchar; }; } }
            if (0 < (x.n1)) { if ((arg = (*pfn)(arg, x.s, x.n1)) != 0) x.nchar += (x.n1); else return x.nchar; };
            if (0 < (x.nz1)) { int i, j = (x.nz1); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_7FFFCF44, i)) != 0) x.nchar += (i); else return x.nchar; }; } };
            if (0 < (x.n2)) { if ((arg = (*pfn)(arg, x.s + x.n1, x.n2)) != 0) x.nchar += (x.n2); else return x.nchar; };
            if (0 < (x.nz2)) { int i, j = (x.nz2); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_7FFFCF44, i)) != 0) x.nchar += (i); else return x.nchar; }; } };
            if (x.flags & 4) {
                if (0 < (x.width)) { int i, j = (x.width); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_8007A7D0, i)) != 0) x.nchar += (i); else return x.nchar; }; } };
            }
        }
        fmt = s + 1;
    }
    return 0;
}
/* Formats one printf conversion: fetches its argument from the va_list, applies the sign, prefix and length-qualifier rules, and appends the text to out (or leaves it in spec->s for printfFormatInteger/_Ldtob output). */ static void formatPrintfConversion(_Pft *spec, va_list *args, char conv, char *out) {
    spec->n0 = spec->nz0 = spec->n1 = spec->nz1 = spec->n2 =
        spec->nz2 = 0;
    switch (conv) {
        case 'c':
            out[spec->n0++] = ((int *) (void *) (*args = (char *) ((__alignof__(int) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            break;
        case 'd':
        case 'i':
            if (spec->qual == 'l') {
                spec->v.ll = ((long *) (void *) (*args = (char *) ((__alignof__(long) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else if (spec->qual == 'L') {
                spec->v.ll = ((long long *) (void *) (*args = (char *) ((__alignof__(long long) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (long long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else {
                spec->v.ll = ((int *) (void *) (*args = (char *) ((__alignof__(int) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            }
            if (spec->qual == 'h') {
                spec->v.ll = (short)spec->v.ll;
            }
            if (spec->v.ll < 0) {
                out[spec->n0++] = '-';
            } else if (spec->flags & 2) {
                out[spec->n0++] = '+';
            } else if (spec->flags & 1) {
                out[spec->n0++] = ' ';
            }
            spec->s = (char *)&out[spec->n0];
            printfFormatInteger(spec, conv);
            break;
        case 'x':
        case 'X':
        case 'u':
        case 'o':
            if (spec->qual == 'l') {
                spec->v.ll = ((long *) (void *) (*args = (char *) ((__alignof__(long) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else if (spec->qual == 'L') {
                spec->v.ll = ((long long *) (void *) (*args = (char *) ((__alignof__(long long) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (long long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else {
                spec->v.ll = ((int *) (void *) (*args = (char *) ((__alignof__(int) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            }
            if (spec->qual == 'h') {
                spec->v.ll = (unsigned short)spec->v.ll;
            } else if (spec->qual == 0) {
                spec->v.ll = (unsigned int)spec->v.ll;
            }
            if (spec->flags & 8) {
                out[spec->n0++] = '0';
                if (conv == 'x' || conv == 'X') {
                    out[spec->n0++] = conv;
                }
            }
            spec->s = (char *)&out[spec->n0];
            printfFormatInteger(spec, conv);
            break;
        case 'e':
        case 'f':
        case 'g':
        case 'E':
        case 'G':
            spec->v.ld = spec->qual == 'L' ? ((ldouble *) (void *) (*args = (char *) ((__alignof__(ldouble) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (ldouble) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] : ((double *) (void *) (*args = (char *) ((__alignof__(double) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (double) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            if ((((unsigned short *)&(spec->v.ld))[0] & 0x8000))
                out[spec->n0++] = '-';
            else if (spec->flags & 2)
                out[spec->n0++] = '+';
            else if (spec->flags & 1)
                out[spec->n0++] = ' ';
            spec->s = (char *)&out[spec->n0];
            _Ldtob(spec, conv);
            break;
        case 'n':
            if (spec->qual == 'h') {
                *((unsigned short * *) (void *) (*args = (char *) ((__alignof__(unsigned short *) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (unsigned short *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            } else if (spec->qual == 'l') {
                *((unsigned long * *) (void *) (*args = (char *) ((__alignof__(unsigned long *) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (unsigned long *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            } else if (spec->qual == 'L') {
                *((unsigned long long * *) (void *) (*args = (char *) ((__alignof__(unsigned long long *) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (unsigned long long *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            } else {
                *((unsigned int * *) (void *) (*args = (char *) ((__alignof__(unsigned int *) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (unsigned int *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            }
            break;
        case 'p':
            spec->v.ll = (long)((void * *) (void *) (*args = (char *) ((__alignof__(void *) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (void *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            spec->s = (char *)&out[spec->n0];
            printfFormatInteger(spec, 'x');
            break;
        case 's':
            spec->s = ((char * *) (void *) (*args = (char *) ((__alignof__(char *) > 4 ? ((int)*args + 8 - 1) & -8 : ((int)*args + 4 - 1) & -4) + (((sizeof (char *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            spec->n1 = strlen(spec->s);
            if (spec->prec >= 0 && spec->prec < spec->n1) {
                spec->n1 = spec->prec;
            }
            break;
        case '%':
            out[spec->n0++] = '%';
            break;
        default:
            out[spec->n0++] = conv;
            break;
    }
}
