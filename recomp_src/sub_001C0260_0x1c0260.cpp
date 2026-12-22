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

// Function: sub_001C0260
// Address: 0x1c0260 - 0x1c0610
void sub_001C0260_0x1c0260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0260_0x1c0260");
#endif

    switch (ctx->pc) {
        case 0x1c03b4u: goto label_1c03b4;
        case 0x1c0420u: goto label_1c0420;
        case 0x1c04fcu: goto label_1c04fc;
        case 0x1c050cu: goto label_1c050c;
        case 0x1c053cu: goto label_1c053c;
        default: break;
    }

    ctx->pc = 0x1c0260u;

    // 0x1c0260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0264: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c0264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c0268: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c026c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c026cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0270: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c0270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c0274: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c0274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0278: 0x148300e1  bne         $a0, $v1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x1C0278u;
    {
        const bool branch_taken_0x1c0278 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0278) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C0280u;
    // 0x1c0280: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0284: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0284u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0288: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1c0288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1c028c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1c028cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0290: 0x108300db  beq         $a0, $v1, . + 4 + (0xDB << 2)
    ctx->pc = 0x1C0290u;
    {
        const bool branch_taken_0x1c0290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0290) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C0298u;
    // 0x1c0298: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c029c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c029cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c02a0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c02a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c02a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c02a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c02a8: 0x108300d5  beq         $a0, $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1C02A8u;
    {
        const bool branch_taken_0x1c02a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c02a8) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C02B0u;
    // 0x1c02b0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c02b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c02b4: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c02b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c02b8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c02b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c02bc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c02bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c02c0: 0x108300cf  beq         $a0, $v1, . + 4 + (0xCF << 2)
    ctx->pc = 0x1C02C0u;
    {
        const bool branch_taken_0x1c02c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c02c0) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C02C8u;
    // 0x1c02c8: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1c02c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1c02cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c02ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c02d0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c02d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c02d4: 0x108300ca  beq         $a0, $v1, . + 4 + (0xCA << 2)
    ctx->pc = 0x1C02D4u;
    {
        const bool branch_taken_0x1c02d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c02d4) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C02DCu;
    // 0x1c02dc: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1c02dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1c02e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c02e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c02e4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1c02e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c02e8: 0x108300c5  beq         $a0, $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1C02E8u;
    {
        const bool branch_taken_0x1c02e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c02e8) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C02F0u;
    // 0x1c02f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c02f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c02f4: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1c02f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1c02f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c02f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c02fc: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c02fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c0300: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0304: 0x148300be  bne         $a0, $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x1C0304u;
    {
        const bool branch_taken_0x1c0304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0304) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C030Cu;
    // 0x1c030c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c030cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0310: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1c0310u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c0314: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0318: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x1c0318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1c031c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c031cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0320: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C0320u;
    {
        const bool branch_taken_0x1c0320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0320) {
            ctx->pc = 0x1C0388u;
            goto label_1c0388;
        }
    }
    ctx->pc = 0x1C0328u;
    // 0x1c0328: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1c0328u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1c032c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c032cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0330: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x1c0330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1c0334: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c0334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0338: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C0338u;
    {
        const bool branch_taken_0x1c0338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0338) {
            ctx->pc = 0x1C0388u;
            goto label_1c0388;
        }
    }
    ctx->pc = 0x1C0340u;
    // 0x1c0340: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1c0340u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1c0344: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1c0344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1c0348: 0xa3838aac  sb          $v1, -0x7554($gp)
    ctx->pc = 0x1c0348u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937260), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c034c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c034cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0350: 0x90239ff8  lbu         $v1, -0x6008($at)
    ctx->pc = 0x1c0350u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF8u));
    // 0x1c0354: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c0354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c0358: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c035c: 0xa0239ff8  sb          $v1, -0x6008($at)
    ctx->pc = 0x1c035cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FF8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FF8u, _value); } while (0);
    // 0x1c0360: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0364: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0368: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c0368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c036c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C036Cu;
    {
        const bool branch_taken_0x1c036c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c036c) {
            ctx->pc = 0x1C0388u;
            goto label_1c0388;
        }
    }
    ctx->pc = 0x1C0374u;
    // 0x1c0374: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0378: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1c0378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c037c: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1c037cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1c0380: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0384: 0xa0239fe4  sb          $v1, -0x601C($at)
    ctx->pc = 0x1c0384u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE4u, _value); } while (0);
label_1c0388:
    // 0x1c0388: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c038c: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1c038cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c0390: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0394: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x1c0394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1c0398: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c0398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c039c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1C039Cu;
    {
        const bool branch_taken_0x1c039c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c039c) {
            ctx->pc = 0x1C03D8u;
            goto label_1c03d8;
        }
    }
    ctx->pc = 0x1C03A4u;
    // 0x1c03a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c03a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c03a8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c03a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c03ac: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C03ACu;
    SET_GPR_U32(ctx, 31, 0x1C03B4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C03ACu, 0x1C03B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03B4u;
label_1c03b4:
    // 0x1c03b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c03b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c03b8: 0x90239ff8  lbu         $v1, -0x6008($at)
    ctx->pc = 0x1c03b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF8u));
    // 0x1c03bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c03bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c03c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1c03c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c03c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c03c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c03c8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1c03c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c03cc: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1c03ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c03d0: 0x1020008b  beqz        $at, . + 4 + (0x8B << 2)
    ctx->pc = 0x1C03D0u;
    {
        const bool branch_taken_0x1c03d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c03d0) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C03D8u;
label_1c03d8:
    // 0x1c03d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c03d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c03dc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c03dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c03e0: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1c03e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1c03e4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c03e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c03e8: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1c03e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1c03ec: 0x10830084  beq         $a0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x1C03ECu;
    {
        const bool branch_taken_0x1c03ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c03ec) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C03F4u;
    // 0x1c03f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c03f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c03f8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c03f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c03fc: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1c03fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1c0400: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1c0400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c0404: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C0404u;
    {
        const bool branch_taken_0x1c0404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0404) {
            ctx->pc = 0x1C044Cu;
            goto label_1c044c;
        }
    }
    ctx->pc = 0x1C040Cu;
    // 0x1c040c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c040cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0410: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c0410u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c0414: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c0414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c0418: 0xc049060  jal         func_124180
    ctx->pc = 0x1C0418u;
    SET_GPR_U32(ctx, 31, 0x1C0420u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C0418u, 0x1C0420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0420u;
label_1c0420:
    // 0x1c0420: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1c0420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c0424: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c0424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c0428: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x1c0428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x1c042c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1c042cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c0430: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1c0430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0434: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1c0434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0438: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1c0438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c043c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1c043cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1c0440: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1c0440u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1c0444: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1c0444u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1c0448: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1c0448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A01Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A01Cu, _value); } while (0); }
label_1c044c:
    // 0x1c044c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c044cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0450: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0450u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0454: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1c0454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1c0458: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c045c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c045cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0460: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0460u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0464: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0468: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0468u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c046c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c046cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c0470: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c0470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c0474: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0478: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c047c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c047cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0480: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0484: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0484u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0488: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1c0488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1c048c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c048cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0490: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0494: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0498: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c049c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c049cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c04a0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c04a4: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x1c04a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x1c04a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c04a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c04ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c04acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c04b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c04b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c04b4: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c04b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c04b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c04b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c04bc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c04bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c04c0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1c04c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1c04c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c04c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c04c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c04c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c04cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c04ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c04d0: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c04d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c04d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c04d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c04d8: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c04d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c04dc: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1c04dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1c04e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c04e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c04e4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c04e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c04e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c04e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c04ec: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c04ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c04f0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c04f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c04f4: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C04F4u;
    SET_GPR_U32(ctx, 31, 0x1C04FCu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C04F4u, 0x1C04FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04FCu;
label_1c04fc:
    // 0x1c04fc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c04fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0500: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c0500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c0504: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C0504u;
    SET_GPR_U32(ctx, 31, 0x1C050Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C0504u, 0x1C050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C050Cu;
label_1c050c:
    // 0x1c050c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c050cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c0510: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c0510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c0514: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x1c0514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x1c0518: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1c0518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1c051c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c051cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c0520: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c0520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c0524: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c0524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c0528: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1c0528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c052c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c052cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0530: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c0530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c0534: 0xc04ec44  jal         func_13B110
    ctx->pc = 0x1C0534u;
    SET_GPR_U32(ctx, 31, 0x1C053Cu);
    ctx->pc = 0x13B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B110u, 0x1C0534u, 0x1C053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C053Cu;
label_1c053c:
    // 0x1c053c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c053cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0540: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1c0540u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0544: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x1c0544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1c0548: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c0548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c054c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c054cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0550: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1c0550u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c0554: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0558: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c0558u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c055c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c055cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c0560: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0564: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1c0564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c0568: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c056c: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c056cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0570: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1c0570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1c0574: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0578: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1c0578u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c057c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c057cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0580: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c0580u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0584: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x1c0584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1c0588: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c0588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c058c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c058cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c0590: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0594: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c0594u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0598: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c059c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c059cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c05a0: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x1c05a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x1c05a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c05a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c05a8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c05a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c05ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c05acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c05b0: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c05b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c05b4: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1c05b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c05b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c05b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c05bc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c05bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c05c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c05c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c05c4: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x1c05c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x1c05c8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c05c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c05cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c05ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c05d0: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c05d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c05d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c05d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c05d8: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c05d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c05dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c05dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c05e0: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1c05e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1c05e4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C05E4u;
    {
        const bool branch_taken_0x1c05e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c05e4) {
            ctx->pc = 0x1C0600u;
            goto label_1c0600;
        }
    }
    ctx->pc = 0x1C05ECu;
    // 0x1c05ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c05ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c05f0: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1c05f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1c05f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c05f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c05f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c05f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c05fc: 0xa0239ffd  sb          $v1, -0x6003($at)
    ctx->pc = 0x1c05fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
label_1c0600:
    // 0x1c0600: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c0600u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0604: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c0604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c0608: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0610u;
}
