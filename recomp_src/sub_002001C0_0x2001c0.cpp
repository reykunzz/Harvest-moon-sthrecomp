#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002001C0
// Address: 0x2001c0 - 0x200600
void sub_002001C0_0x2001c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002001C0_0x2001c0");
#endif

    switch (ctx->pc) {
        case 0x200244u: goto label_200244;
        case 0x20044cu: goto label_20044c;
        case 0x20045cu: goto label_20045c;
        case 0x20046cu: goto label_20046c;
        case 0x20047cu: goto label_20047c;
        case 0x20048cu: goto label_20048c;
        case 0x20049cu: goto label_20049c;
        case 0x2004b0u: goto label_2004b0;
        case 0x2004d4u: goto label_2004d4;
        case 0x2004e0u: goto label_2004e0;
        default: break;
    }

    ctx->pc = 0x2001c0u;

    // 0x2001c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2001c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2001c4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x2001c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x2001c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2001c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2001cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2001ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2001d0: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x2001d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x2001d4: 0xa7a50048  sh          $a1, 0x48($sp)
    ctx->pc = 0x2001d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x2001d8: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x2001d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2001dc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2001dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2001e0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x2001e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2001e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2001e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2001e8: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x2001e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x2001ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2001ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2001f0: 0x9463002c  lhu         $v1, 0x2C($v1)
    ctx->pc = 0x2001f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2001f4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2001f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2001f8: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2001F8u;
    {
        const bool branch_taken_0x2001f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2001f8) {
            ctx->pc = 0x200244u;
            goto label_200244;
        }
    }
    ctx->pc = 0x200200u;
    // 0x200200: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x200200u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200204: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200208: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x200208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x20020c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20020cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200210: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x200210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200218: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x200218u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x20021c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20021cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200220: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200224: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200228: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x200228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20022c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20022cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200230: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200234: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200238: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x200238u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20023c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20023Cu;
    {
        const bool branch_taken_0x20023c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20023c) {
            ctx->pc = 0x200284u;
            goto label_200284;
        }
    }
    ctx->pc = 0x200244u;
label_200244:
    // 0x200244: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x200244u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200248: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20024c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x20024cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x200250: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200254: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x200254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200258: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20025c: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x20025cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x200260: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200264: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200268: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20026c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20026cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200270: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200274: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200278: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20027c: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x20027cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x200280: 0x0  nop
    ctx->pc = 0x200280u;
    // NOP
label_200284:
    // 0x200284: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x200284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x200288: 0x120300d7  beq         $s0, $v1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x200288u;
    {
        const bool branch_taken_0x200288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x200288) {
            ctx->pc = 0x2005E8u;
            goto label_2005e8;
        }
    }
    ctx->pc = 0x200290u;
    // 0x200290: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x200290u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200294: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x200294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200298: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x200298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x20029c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20029cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2002a0: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2002a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2002a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2002a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2002a8: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x2002a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x2002ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2002acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2002b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2002b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2002b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2002b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2002b8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2002b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2002bc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2002bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2002c0: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x2002c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x2002c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2002c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2002c8: 0x9442001c  lhu         $v0, 0x1C($v0)
    ctx->pc = 0x2002c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2002cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2002ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2002d0: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x2002d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2002d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2002d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2002d8: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2002d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2002dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2002dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2002e0: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2002e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2002e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2002e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2002e8: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x2002e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x2002ec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2002ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2002f0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2002f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2002f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2002f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2002f8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2002f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2002fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2002fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x200300: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x200300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x200304: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200308: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x200308u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x20030c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20030cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200310: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x200310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x200314: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x200314u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200318: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x200318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20031c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x20031cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x200320: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x200320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x200324: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x200324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x200328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20032c: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x20032cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x200330: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x200330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200334: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x200334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x200338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20033c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20033cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200340: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x200340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x200344: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x200344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x200348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20034c: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x20034cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x200350: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x200350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200354: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x200354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x200358: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x200358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20035c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x20035cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200360: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x200360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x200364: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x200364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x200368: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x200368u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20036c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20036cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200370: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x200370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x200374: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x200374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x200378: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x200378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x20037c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20037cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200380: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x200380u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x200384: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x200384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200388: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x200388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20038c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200390: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x200390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200394: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x200394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x200398: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x200398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x20039c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x20039cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2003a0: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x2003a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2003a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2003a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2003a8: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x2003a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2003ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2003acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2003b0: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2003b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2003b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2003b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2003b8: 0x94420026  lhu         $v0, 0x26($v0)
    ctx->pc = 0x2003b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x2003bc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2003bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2003c0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2003c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2003c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2003c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2003c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2003c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2003cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2003ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2003d0: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x2003d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x2003d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2003d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2003d8: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x2003d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2003dc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2003dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2003e0: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x2003e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2003e4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2003e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x2003e8: 0x2484b090  addiu       $a0, $a0, -0x4F70
    ctx->pc = 0x2003e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946960));
    // 0x2003ec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2003ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2003f0: 0x94840026  lhu         $a0, 0x26($a0)
    ctx->pc = 0x2003f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x2003f4: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x2003f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2003f8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2003f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2003fc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2003fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x200400: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x200400u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x200404: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x200404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x200408: 0x2484ab30  addiu       $a0, $a0, -0x54D0
    ctx->pc = 0x200408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945584));
    // 0x20040c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x20040cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x200410: 0x94840016  lhu         $a0, 0x16($a0)
    ctx->pc = 0x200410u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x200414: 0x308a00ff  andi        $t2, $a0, 0xFF
    ctx->pc = 0x200414u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x200418: 0x3c04442f  lui         $a0, 0x442F
    ctx->pc = 0x200418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17455 << 16));
    // 0x20041c: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x20041cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x200420: 0x3c0444fa  lui         $a0, 0x44FA
    ctx->pc = 0x200420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17658 << 16));
    // 0x200424: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x200424u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x200428: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x200428u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x20042c: 0x9465001a  lhu         $a1, 0x1A($v1)
    ctx->pc = 0x20042cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x200430: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x200430u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x200434: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x200434u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x200438: 0x94480018  lhu         $t0, 0x18($v0)
    ctx->pc = 0x200438u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x20043c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x20043cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x200440: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x200440u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200444: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x200444u;
    SET_GPR_U32(ctx, 31, 0x20044Cu);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x200444u, 0x20044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20044Cu;
label_20044c:
    // 0x20044c: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x20044cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x200450: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x200450u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x200454: 0xc048918  jal         func_122460
    ctx->pc = 0x200454u;
    SET_GPR_U32(ctx, 31, 0x20045Cu);
    ctx->pc = 0x122460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122460u, 0x200454u, 0x20045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20045Cu;
label_20045c:
    // 0x20045c: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x20045cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x200460: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x200460u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x200464: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x200464u;
    SET_GPR_U32(ctx, 31, 0x20046Cu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x200464u, 0x20046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20046Cu;
label_20046c:
    // 0x20046c: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x20046cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x200470: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x200470u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x200474: 0xc048930  jal         func_1224C0
    ctx->pc = 0x200474u;
    SET_GPR_U32(ctx, 31, 0x20047Cu);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x200474u, 0x20047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20047Cu;
label_20047c:
    // 0x20047c: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x20047cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x200480: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x200480u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x200484: 0xc04894c  jal         func_122530
    ctx->pc = 0x200484u;
    SET_GPR_U32(ctx, 31, 0x20048Cu);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x200484u, 0x20048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20048Cu;
label_20048c:
    // 0x20048c: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x20048cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x200490: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x200490u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x200494: 0xc048978  jal         func_1225E0
    ctx->pc = 0x200494u;
    SET_GPR_U32(ctx, 31, 0x20049Cu);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x200494u, 0x20049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20049Cu;
label_20049c:
    // 0x20049c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x20049cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2004a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2004a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2004a4: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x2004a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2004a8: 0xc048e4c  jal         func_123930
    ctx->pc = 0x2004A8u;
    SET_GPR_U32(ctx, 31, 0x2004B0u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x2004A8u, 0x2004B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2004B0u;
label_2004b0:
    // 0x2004b0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2004b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2004b4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2004b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2004b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2004b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2004bc: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x2004bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2004c0: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2004c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2004c4: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x2004c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2004c8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x2004c8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2004cc: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x2004CCu;
    SET_GPR_U32(ctx, 31, 0x2004D4u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x2004CCu, 0x2004D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2004D4u;
label_2004d4:
    // 0x2004d4: 0x97a40048  lhu         $a0, 0x48($sp)
    ctx->pc = 0x2004d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2004d8: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x2004D8u;
    SET_GPR_U32(ctx, 31, 0x2004E0u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x2004D8u, 0x2004E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2004E0u;
label_2004e0:
    // 0x2004e0: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x2004e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2004e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2004e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2004e8: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x2004e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2004ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2004ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2004f0: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x2004f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x2004f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2004f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2004f8: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x2004f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x2004fc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2004fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200500: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200508: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x200508u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20050c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20050cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200510: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200514: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x200514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200518: 0x9483001c  lhu         $v1, 0x1C($a0)
    ctx->pc = 0x200518u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x20051c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20051cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x200520: 0xa483001c  sh          $v1, 0x1C($a0)
    ctx->pc = 0x200520u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x200524: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x200524u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200528: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20052c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x20052cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x200530: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200534: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x200534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200538: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20053c: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x20053cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x200540: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200544: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200548: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20054c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20054cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200550: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200554: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200558: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20055c: 0x9463001c  lhu         $v1, 0x1C($v1)
    ctx->pc = 0x20055cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x200560: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x200560u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200564: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x200564u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200568: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20056c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x20056cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x200570: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200574: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x200574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200578: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20057c: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x20057cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x200580: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200584: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200588: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20058c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20058cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200590: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200594: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200598: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20059c: 0x9463000a  lhu         $v1, 0xA($v1)
    ctx->pc = 0x20059cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2005a0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2005a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2005a4: 0x14a30010  bne         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2005A4u;
    {
        const bool branch_taken_0x2005a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2005a4) {
            ctx->pc = 0x2005E8u;
            goto label_2005e8;
        }
    }
    ctx->pc = 0x2005ACu;
    // 0x2005ac: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x2005acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2005b0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2005b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2005b4: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x2005b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2005b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2005b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2005bc: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x2005bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x2005c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2005c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2005c4: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x2005c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x2005c8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2005c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2005cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2005ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2005d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2005d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2005d4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2005d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2005d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2005d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2005dc: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x2005dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x2005e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2005e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2005e4: 0xa460001c  sh          $zero, 0x1C($v1)
    ctx->pc = 0x2005e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 0));
label_2005e8:
    // 0x2005e8: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x2005e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2005ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2005ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2005f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2005f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2005f4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2005f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2005f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2005F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2005F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200600u;
}
