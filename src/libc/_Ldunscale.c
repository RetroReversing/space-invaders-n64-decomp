#include "common.h"

/* identical to func_8009AA50 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002976C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B032C_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDBF0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015120 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AA70 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F63C in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BE80 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FC80 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DF30 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DD6C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B1F0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078B70 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _Ldunscale in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007F60 in NBA Live 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007890 in NBA LIVE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BD0C in OgreBattle64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001CB60 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C01C in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068BA0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
typedef unsigned size_t;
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
size_t func_8005C238(const char *);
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











typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;

typedef volatile long long vs64;


typedef char * __gnuc_va_list;
void va_end (__gnuc_va_list);
typedef __gnuc_va_list va_list;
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
void func_80068510(_Pft *args, char type);
void func_80068760(_Pft* args, char type);
#ident "$Revision: 1.23 $"
#ident "$Revision: 1.34 $"
#ident "$Revision: 1.5 $"
static short _Ldunscale(short* pex, ldouble* px);
static void func_80068C38(_Pft* px, char code, unsigned char* p, short nsig, short xexp);
static const ldouble pows[] = {10e0L, 10e1L, 10e3L, 10e7L, 10e15L, 10e31L, 10e63L, 10e127L, 10e255L};
void func_80068760(_Pft* px, char code) {
    char buff[0x20];
    char *p;
    ldouble ldval;
    short err;
    short nsig;
    short xexp;
    p = buff;
    ldval = px->v.ld;
    if (px->prec < 0) {
        px->prec = 6;
    } else if (px->prec == 0 && (code == 'g' || code == 'G')) {
        px->prec = 1;
    }
    err = _Ldunscale(&xexp, &px->v.ld);
    if (err > 0) {
        func_8005C25C(px->s, err == 2 ? "NaN" : "Inf", px->n1 = 3);
        return;
    } else if (err == 0) {
        nsig = 0;
        xexp = 0;
    } else {
        {
            int i;
            int n;
            if (ldval < 0) {
                ldval = -ldval;
            }
            if ((xexp = xexp * 30103 / 100000 - 4) < 0) {
                n = (((unsigned int)(-xexp) + ((4)-1)) & ~((4)-1)), xexp = -n;
                for (i = 0; n > 0; n >>= 1, i++) {
                    if (n & 1) {
                        ldval *= pows[i];
                    }
                }
            } else if (xexp > 0) {
                ldouble factor = 1;
                xexp &= ~3;
                for (n = xexp, i = 0; n > 0; n >>= 1, i++) {
                    if (n & 1) {
                        factor *= pows[i];
                    }
                }
                ldval /= factor;
            }
        }
        {
            int gen = px->prec + ((code == 'f') ? 10 + xexp : 6);
            if (gen > 0x13) {
                gen = 0x13;
            }
            for (*p++ = '0'; gen > 0 && 0 < ldval; p += 8) {
                int j;
                long lo = ldval;
                if ((gen -= 8) > 0) {
                    ldval = (ldval - lo) * 1e8;
                }
                for (p += 8, j = 8; lo > 0 && --j >= 0;) {
                    ldiv_t qr;
                    qr = func_80069D90(lo, 10);
                    *--p = qr.rem + '0', lo = qr.quot;
                }
                while (--j >= 0) {
                    *--p = '0';
                }
            }
            gen = p - &buff[1];
            for (p = &buff[1], xexp += 7; *p == '0'; p++) {
                --gen, --xexp;
            }
            nsig = px->prec + ((code == 'f') ? xexp + 1 : ((code == 'e' || code == 'E') ? 1 : 0));
            if (gen < nsig) {
                nsig = gen;
            }
            if (nsig > 0) {
                const char drop = nsig < gen && '5' <= p[nsig] ? '9' : '0';
                int n;
                for (n = nsig; p[--n] == drop;) {
                    --nsig;
                }
                if (drop == '9') {
                    ++p[n];
                }
                if (n < 0) {
                    --p, ++nsig, ++xexp;
                }
            }
        }
    }
    func_80068C38(px, code, p, nsig, xexp);
}
/* Splits a long double into a mantissa in [1, 2) stored back in value and an exponent in outExp; returns 0 for zero, 1 for infinity, 2 for NaN or a negative biased exponent, and -1 for a normal number. */ /* Splits a long double into a 0.5..1 mantissa stored back in value and an exponent in outExp; returns 0 for zero, 1 for infinity, 2 for NaN or a negative biased exponent, and -1 for a normal number. */ /* Splits a long double into a 0..1 mantissa in place and its exponent: returns 0 for zero, 1 for infinity, 2 for NaN, -1 for a normal number, and 2 for a denormal below range. */ short _Ldunscale(short *outExp, ldouble *value) {
    unsigned short *words = (unsigned short *)value;
    short biasedExp = (words[0] & (0x7fff & ~((1 << 4) - 1))) >> 4;
    if (biasedExp == ((1 << (15 - 4)) - 1)) {
        *outExp = 0;
        return (words[0] & ((1 << 4) - 1)) || words[1] || words[2] || words[3] ? 2 : 1;
    } else if (biasedExp > 0) {
        words[0] = (words[0] & ~(0x7fff & ~((1 << 4) - 1))) | 0x3FF0;
        *outExp = biasedExp - 0x3FE;
        return -1;
    } else if (biasedExp < 0) {
        return 2;
    } else {
        *outExp = 0;
        return 0;
    }
}
