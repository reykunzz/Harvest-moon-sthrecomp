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

// Function: sub_00138540
// Address: 0x138540 - 0x138760
void sub_00138540_0x138540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138540_0x138540");
#endif

    switch (ctx->pc) {
        case 0x138588u: goto label_138588;
        case 0x1385ccu: goto label_1385cc;
        case 0x1385fcu: goto label_1385fc;
        case 0x13862cu: goto label_13862c;
        case 0x138644u: goto label_138644;
        case 0x138688u: goto label_138688;
        case 0x1386b8u: goto label_1386b8;
        case 0x1386e8u: goto label_1386e8;
        case 0x138700u: goto label_138700;
        case 0x138750u: goto label_138750;
        default: break;
    }

    ctx->pc = 0x138540u;

    // 0x138540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138544: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x138544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x138548: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x138548u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x13854c: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x13854cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x138550: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x138550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x138554: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138558: 0x0  nop
    ctx->pc = 0x138558u;
    // NOP
    // 0x13855c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13855cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138560: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138564: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138568: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138568u;
    {
        const bool branch_taken_0x138568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138568) {
            ctx->pc = 0x138588u;
            goto label_138588;
        }
    }
    ctx->pc = 0x138570u;
    // 0x138570: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x138570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x138574: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138578: 0x0  nop
    ctx->pc = 0x138578u;
    // NOP
    // 0x13857c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13857cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138580: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x138580u;
    {
        const bool branch_taken_0x138580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138580) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x138588u;
label_138588:
    // 0x138588: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13858c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13858cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138590: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x138590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x138594: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x138594u;
    {
        const bool branch_taken_0x138594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138594) {
            ctx->pc = 0x138644u;
            goto label_138644;
        }
    }
    ctx->pc = 0x13859Cu;
    // 0x13859c: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x13859cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x1385a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1385a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1385a4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1385a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1385a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1385a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1385ac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1385ACu;
    {
        const bool branch_taken_0x1385ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1385ac) {
            ctx->pc = 0x1385CCu;
            goto label_1385cc;
        }
    }
    ctx->pc = 0x1385B4u;
    // 0x1385b4: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1385b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1385b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1385b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1385bc: 0x0  nop
    ctx->pc = 0x1385bcu;
    // NOP
    // 0x1385c0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1385c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1385c4: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1385C4u;
    {
        const bool branch_taken_0x1385c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1385c4) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x1385CCu;
label_1385cc:
    // 0x1385cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1385ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1385d0: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x1385d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1385d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1385d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1385d8: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x1385d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1385dc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1385DCu;
    {
        const bool branch_taken_0x1385dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1385dc) {
            ctx->pc = 0x1385FCu;
            goto label_1385fc;
        }
    }
    ctx->pc = 0x1385E4u;
    // 0x1385e4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1385e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1385e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1385e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1385ec: 0x0  nop
    ctx->pc = 0x1385ecu;
    // NOP
    // 0x1385f0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1385f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1385f4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1385F4u;
    {
        const bool branch_taken_0x1385f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1385f4) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x1385FCu;
label_1385fc:
    // 0x1385fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1385fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138600: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x138600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x138604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138608: 0x2842008c  slti        $v0, $v0, 0x8C
    ctx->pc = 0x138608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x13860c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13860Cu;
    {
        const bool branch_taken_0x13860c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13860c) {
            ctx->pc = 0x13862Cu;
            goto label_13862c;
        }
    }
    ctx->pc = 0x138614u;
    // 0x138614: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x138614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x138618: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13861c: 0x0  nop
    ctx->pc = 0x13861cu;
    // NOP
    // 0x138620: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138624: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x138624u;
    {
        const bool branch_taken_0x138624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138624) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x13862Cu;
label_13862c:
    // 0x13862c: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x13862cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x138630: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138634: 0x0  nop
    ctx->pc = 0x138634u;
    // NOP
    // 0x138638: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x13863c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x13863Cu;
    {
        const bool branch_taken_0x13863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13863c) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x138644u;
label_138644:
    // 0x138644: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138648: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x138648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13864c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x13864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x138650: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x138650u;
    {
        const bool branch_taken_0x138650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138650) {
            ctx->pc = 0x138700u;
            goto label_138700;
        }
    }
    ctx->pc = 0x138658u;
    // 0x138658: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x138658u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x13865c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13865cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x138660: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x138660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x138664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138668: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138668u;
    {
        const bool branch_taken_0x138668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138668) {
            ctx->pc = 0x138688u;
            goto label_138688;
        }
    }
    ctx->pc = 0x138670u;
    // 0x138670: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x138670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x138674: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138678: 0x0  nop
    ctx->pc = 0x138678u;
    // NOP
    // 0x13867c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13867cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138680: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x138680u;
    {
        const bool branch_taken_0x138680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138680) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x138688u;
label_138688:
    // 0x138688: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x13868c: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x13868cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x138690: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138694: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x138694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x138698: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x138698u;
    {
        const bool branch_taken_0x138698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138698) {
            ctx->pc = 0x1386B8u;
            goto label_1386b8;
        }
    }
    ctx->pc = 0x1386A0u;
    // 0x1386a0: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1386a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1386a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1386a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1386a8: 0x0  nop
    ctx->pc = 0x1386a8u;
    // NOP
    // 0x1386ac: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1386acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1386b0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1386B0u;
    {
        const bool branch_taken_0x1386b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1386b0) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x1386B8u;
label_1386b8:
    // 0x1386b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1386b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1386bc: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1386bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1386c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1386c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1386c4: 0x2842008c  slti        $v0, $v0, 0x8C
    ctx->pc = 0x1386c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x1386c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1386C8u;
    {
        const bool branch_taken_0x1386c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1386c8) {
            ctx->pc = 0x1386E8u;
            goto label_1386e8;
        }
    }
    ctx->pc = 0x1386D0u;
    // 0x1386d0: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x1386d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x1386d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1386d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1386d8: 0x0  nop
    ctx->pc = 0x1386d8u;
    // NOP
    // 0x1386dc: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1386dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1386e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1386E0u;
    {
        const bool branch_taken_0x1386e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1386e0) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x1386E8u;
label_1386e8:
    // 0x1386e8: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1386e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1386ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1386ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1386f0: 0x0  nop
    ctx->pc = 0x1386f0u;
    // NOP
    // 0x1386f4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1386f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1386f8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1386F8u;
    {
        const bool branch_taken_0x1386f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1386f8) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x138700u;
label_138700:
    // 0x138700: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138704: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138708: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x138708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13870c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13870Cu;
    {
        const bool branch_taken_0x13870c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13870c) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x138714u;
    // 0x138714: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138714u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138718: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13871c: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x13871cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x138720: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x138720u;
    {
        const bool branch_taken_0x138720 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x138720) {
            ctx->pc = 0x138738u;
            goto label_138738;
        }
    }
    ctx->pc = 0x138728u;
    // 0x138728: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x138728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x13872c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13872cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138730: 0x0  nop
    ctx->pc = 0x138730u;
    // NOP
    // 0x138734: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_138738:
    // 0x138738: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x138738u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13873c: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x13873cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138740: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x138740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x138744: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x138744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x138748: 0xc04dfe8  jal         func_137FA0
    ctx->pc = 0x138748u;
    SET_GPR_U32(ctx, 31, 0x138750u);
    ctx->pc = 0x137FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137FA0u, 0x138748u, 0x138750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138750u;
label_138750:
    // 0x138750: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x138750u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138754: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x138754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x138758: 0x3e00008  jr          $ra
    ctx->pc = 0x138758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138760u;
}
