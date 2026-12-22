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

// Function: sub_001BF6E0
// Address: 0x1bf6e0 - 0x1bfa20
void sub_001BF6E0_0x1bf6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF6E0_0x1bf6e0");
#endif

    switch (ctx->pc) {
        case 0x1bf834u: goto label_1bf834;
        case 0x1bf8a0u: goto label_1bf8a0;
        case 0x1bf998u: goto label_1bf998;
        case 0x1bf9dcu: goto label_1bf9dc;
        default: break;
    }

    ctx->pc = 0x1bf6e0u;

    // 0x1bf6e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bf6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bf6e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1bf6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1bf6e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf6ec: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf6f0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bf6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bf6f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf6f8: 0x148300c3  bne         $a0, $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x1BF6F8u;
    {
        const bool branch_taken_0x1bf6f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bf6f8) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF700u;
    // 0x1bf700: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf704: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf704u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf708: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1bf708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1bf70c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1bf70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bf710: 0x108300bd  beq         $a0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x1BF710u;
    {
        const bool branch_taken_0x1bf710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf710) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF718u;
    // 0x1bf718: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf71c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf71cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf720: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bf720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bf724: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bf724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf728: 0x108300b7  beq         $a0, $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1BF728u;
    {
        const bool branch_taken_0x1bf728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf728) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF730u;
    // 0x1bf730: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf734: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bf734u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bf738: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1bf738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1bf73c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1bf73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bf740: 0x108300b1  beq         $a0, $v1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1BF740u;
    {
        const bool branch_taken_0x1bf740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf740) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF748u;
    // 0x1bf748: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1bf748u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1bf74c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bf74cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf750: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bf750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bf754: 0x108300ac  beq         $a0, $v1, . + 4 + (0xAC << 2)
    ctx->pc = 0x1BF754u;
    {
        const bool branch_taken_0x1bf754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf754) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF75Cu;
    // 0x1bf75c: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1bf75cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1bf760: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bf760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf764: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1bf764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bf768: 0x108300a7  beq         $a0, $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1BF768u;
    {
        const bool branch_taken_0x1bf768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf768) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF770u;
    // 0x1bf770: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf774: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1bf774u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1bf778: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bf778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf77c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1bf77cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1bf780: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf784: 0x148300a0  bne         $a0, $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1BF784u;
    {
        const bool branch_taken_0x1bf784 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bf784) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF78Cu;
    // 0x1bf78c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf790: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1bf790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bf794: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf798: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bf798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bf79c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf7a0: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BF7A0u;
    {
        const bool branch_taken_0x1bf7a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf7a0) {
            ctx->pc = 0x1BF808u;
            goto label_1bf808;
        }
    }
    ctx->pc = 0x1BF7A8u;
    // 0x1bf7a8: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1bf7a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1bf7ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf7b0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bf7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bf7b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf7b8: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BF7B8u;
    {
        const bool branch_taken_0x1bf7b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf7b8) {
            ctx->pc = 0x1BF808u;
            goto label_1bf808;
        }
    }
    ctx->pc = 0x1BF7C0u;
    // 0x1bf7c0: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1bf7c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1bf7c4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1bf7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1bf7c8: 0xa3838aac  sb          $v1, -0x7554($gp)
    ctx->pc = 0x1bf7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937260), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf7cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf7d0: 0x90239ff4  lbu         $v1, -0x600C($at)
    ctx->pc = 0x1bf7d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF4u));
    // 0x1bf7d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bf7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bf7d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf7d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf7dc: 0xa0239ff4  sb          $v1, -0x600C($at)
    ctx->pc = 0x1bf7dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FF4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FF4u, _value); } while (0);
    // 0x1bf7e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf7e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bf7e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf7e8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bf7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bf7ec: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF7ECu;
    {
        const bool branch_taken_0x1bf7ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bf7ec) {
            ctx->pc = 0x1BF808u;
            goto label_1bf808;
        }
    }
    ctx->pc = 0x1BF7F4u;
    // 0x1bf7f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf7f8: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1bf7f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bf7fc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1bf7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1bf800: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf804: 0xa0239fe4  sb          $v1, -0x601C($at)
    ctx->pc = 0x1bf804u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE4u, _value); } while (0);
label_1bf808:
    // 0x1bf808: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf80c: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1bf80cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bf810: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf814: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bf814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bf818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf81c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1BF81Cu;
    {
        const bool branch_taken_0x1bf81c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf81c) {
            ctx->pc = 0x1BF858u;
            goto label_1bf858;
        }
    }
    ctx->pc = 0x1BF824u;
    // 0x1bf824: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1bf824u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bf828: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1bf828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1bf82c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1BF82Cu;
    SET_GPR_U32(ctx, 31, 0x1BF834u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BF82Cu, 0x1BF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF834u;
label_1bf834:
    // 0x1bf834: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf838: 0x90239ff4  lbu         $v1, -0x600C($at)
    ctx->pc = 0x1bf838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF4u));
    // 0x1bf83c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bf83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf840: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1bf840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bf844: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bf844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bf848: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1bf848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1bf84c: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1bf84cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bf850: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x1BF850u;
    {
        const bool branch_taken_0x1bf850 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf850) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF858u;
label_1bf858:
    // 0x1bf858: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf85c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf85cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf860: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1bf860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1bf864: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bf864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf868: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1bf868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1bf86c: 0x10830066  beq         $a0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x1BF86Cu;
    {
        const bool branch_taken_0x1bf86c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf86c) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF874u;
    // 0x1bf874: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf878: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bf878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf87c: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1bf87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1bf880: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1bf880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bf884: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BF884u;
    {
        const bool branch_taken_0x1bf884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf884) {
            ctx->pc = 0x1BF8CCu;
            goto label_1bf8cc;
        }
    }
    ctx->pc = 0x1BF88Cu;
    // 0x1bf88c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf88cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf890: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1bf890u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1bf894: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1bf894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bf898: 0xc049060  jal         func_124180
    ctx->pc = 0x1BF898u;
    SET_GPR_U32(ctx, 31, 0x1BF8A0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BF898u, 0x1BF8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF8A0u;
label_1bf8a0:
    // 0x1bf8a0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1bf8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bf8a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bf8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bf8a8: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x1bf8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x1bf8ac: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1bf8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1bf8b0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1bf8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bf8b4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1bf8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bf8b8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1bf8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bf8bc: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1bf8bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1bf8c0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1bf8c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1bf8c4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1bf8c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1bf8c8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1bf8c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A01Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A01Cu, _value); } while (0); }
label_1bf8cc:
    // 0x1bf8cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf8ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf8d0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf8d4: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1bf8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1bf8d8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf8dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf8e0: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf8e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf8e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf8e8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf8ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bf8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bf8f0: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1bf8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1bf8f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf8f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf8f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf8fc: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf8fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf900: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf904: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf904u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf908: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1bf908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1bf90c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf910: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf914: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf918: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf918u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf91c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf91cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf920: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf920u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf924: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x1bf924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x1bf928: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf92c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf930: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf934: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf938: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf93c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf93cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf940: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1bf940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1bf944: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf948: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf94c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf94cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf950: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf950u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf954: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf958: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bf958u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bf95c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1bf95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1bf960: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf964: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf968: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf96c: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1bf96cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1bf970: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf974: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf974u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf978: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x1bf978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x1bf97c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf980: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf984: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf988: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf988u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf98c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf990: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BF990u;
    SET_GPR_U32(ctx, 31, 0x1BF998u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BF990u, 0x1BF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF998u;
label_1bf998:
    // 0x1bf998: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf99c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf99cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf9a0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1bf9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1bf9a4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bf9a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf9a8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1bf9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1bf9ac: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF9ACu;
    {
        const bool branch_taken_0x1bf9ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bf9ac) {
            ctx->pc = 0x1BF9CCu;
            goto label_1bf9cc;
        }
    }
    ctx->pc = 0x1BF9B4u;
    // 0x1bf9b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf9b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf9b8: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1bf9b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1bf9bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bf9bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf9c0: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1bf9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1bf9c4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BF9C4u;
    {
        const bool branch_taken_0x1bf9c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bf9c4) {
            ctx->pc = 0x1BF9DCu;
            goto label_1bf9dc;
        }
    }
    ctx->pc = 0x1BF9CCu;
label_1bf9cc:
    // 0x1bf9cc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf9d0: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x1bf9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1bf9d4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF9D4u;
    SET_GPR_U32(ctx, 31, 0x1BF9DCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF9D4u, 0x1BF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF9DCu;
label_1bf9dc:
    // 0x1bf9dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf9dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf9e0: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1bf9e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1bf9e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf9e8: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1bf9e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1bf9ec: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF9ECu;
    {
        const bool branch_taken_0x1bf9ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf9ec) {
            ctx->pc = 0x1BFA08u;
            goto label_1bfa08;
        }
    }
    ctx->pc = 0x1BF9F4u;
    // 0x1bf9f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf9f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf9f8: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1bf9f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1bf9fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bf9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bfa00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfa00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfa04: 0xa0239ffd  sb          $v1, -0x6003($at)
    ctx->pc = 0x1bfa04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
label_1bfa08:
    // 0x1bfa08: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1bfa08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfa0c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1bfa0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bfa10: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFA18u;
    // 0x1bfa18: 0x0  nop
    ctx->pc = 0x1bfa18u;
    // NOP
    // 0x1bfa1c: 0x0  nop
    ctx->pc = 0x1bfa1cu;
    // NOP
    ctx->pc = 0x1bfa20u;
}
