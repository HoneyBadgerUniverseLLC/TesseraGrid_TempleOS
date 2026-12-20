/* SPDX-License-Identifier: MIT */
#include <stdint.h>
typedef uint8_t U8;
typedef int64_t I64;
typedef void U0;
#include "../TGCore.HC"
#include "life_reference.h"
static void reset(unsigned w,unsigned h,unsigned b,unsigned s,int wrap)
{
    assert(w==TG_W && h==TG_H);
    tg_mode=b==8 && s==12 ? TG_LIFE : b==72 && s==12 ? TG_HIGH : TG_CUSTOM;
    tg_birth=b; tg_survive=s; tg_boundary=wrap?0:1; TGClear();
}
static void set(unsigned x,unsigned y,unsigned v) { TGPut(x,y,v); TGCount(); }
static unsigned get(unsigned x,unsigned y) { return (unsigned)TGGet(x,y); }
static void step(void) { TGStep(); }
static unsigned long gen(void) { return (unsigned long)tg_gen; }
static unsigned long pop(void) { return (unsigned long)tg_pop; }
int main(void)
{
    tg_port_adapter p={reset,set,get,step,gen,pop};
    tg_port_binary_suite(&p,TG_W,TG_H,1,1,1);
    return 0;
}
