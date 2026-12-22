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

// Function: sub_00207CB0
// Address: 0x207cb0 - 0x207ec0
void sub_00207CB0_0x207cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207CB0_0x207cb0");
#endif

    switch (ctx->pc) {
        case 0x207d00u: goto label_207d00;
        case 0x207d10u: goto label_207d10;
        case 0x207d30u: goto label_207d30;
        case 0x207d48u: goto label_207d48;
        case 0x207d88u: goto label_207d88;
        case 0x207de4u: goto label_207de4;
        case 0x207e04u: goto label_207e04;
        case 0x207e24u: goto label_207e24;
        case 0x207e44u: goto label_207e44;
        case 0x207e68u: goto label_207e68;
        default: break;
    }

    ctx->pc = 0x207cb0u;

    // 0x207cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x207cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x207cb4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x207cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x207cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x207cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207cbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207cc0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x207cc0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207cc4: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x207cc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x207cc8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x207cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x207ccc: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x207cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x207cd0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x207cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207cd4: 0x14830074  bne         $a0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x207CD4u;
    {
        const bool branch_taken_0x207cd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x207cd4) {
            ctx->pc = 0x207EA8u;
            goto label_207ea8;
        }
    }
    ctx->pc = 0x207CDCu;
    // 0x207cdc: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x207cdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x207ce0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x207ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x207ce4: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x207ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x207ce8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x207ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207cec: 0x1483006e  bne         $a0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x207CECu;
    {
        const bool branch_taken_0x207cec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x207cec) {
            ctx->pc = 0x207EA8u;
            goto label_207ea8;
        }
    }
    ctx->pc = 0x207CF4u;
    // 0x207cf4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x207cf4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207cf8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x207CF8u;
    {
        const bool branch_taken_0x207cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207cf8) {
            ctx->pc = 0x207E98u;
            goto label_207e98;
        }
    }
    ctx->pc = 0x207D00u;
label_207d00:
    // 0x207d00: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x207d00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207d04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x207d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207d08: 0xc050610  jal         func_141840
    ctx->pc = 0x207D08u;
    SET_GPR_U32(ctx, 31, 0x207D10u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x207D08u, 0x207D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D10u;
label_207d10:
    // 0x207d10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207d14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x207d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x207d18: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x207D18u;
    {
        const bool branch_taken_0x207d18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x207d18) {
            ctx->pc = 0x207D38u;
            goto label_207d38;
        }
    }
    ctx->pc = 0x207D20u;
    // 0x207d20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x207d20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207d24: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x207d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x207d28: 0xc052598  jal         func_149660
    ctx->pc = 0x207D28u;
    SET_GPR_U32(ctx, 31, 0x207D30u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x207D28u, 0x207D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D30u;
label_207d30:
    // 0x207d30: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x207D30u;
    {
        const bool branch_taken_0x207d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207d30) {
            ctx->pc = 0x207E38u;
            goto label_207e38;
        }
    }
    ctx->pc = 0x207D38u;
label_207d38:
    // 0x207d38: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x207d38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207d3c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x207d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207d40: 0xc050610  jal         func_141840
    ctx->pc = 0x207D40u;
    SET_GPR_U32(ctx, 31, 0x207D48u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x207D40u, 0x207D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D48u;
label_207d48:
    // 0x207d48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207d4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x207d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x207d50: 0x16230009  bne         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x207D50u;
    {
        const bool branch_taken_0x207d50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x207d50) {
            ctx->pc = 0x207D78u;
            goto label_207d78;
        }
    }
    ctx->pc = 0x207D58u;
    // 0x207d58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x207d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x207d5c: 0x9023996f  lbu         $v1, -0x6691($at)
    ctx->pc = 0x207d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x207d60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x207d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x207d64: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x207d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x207d68: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x207d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x207d6c: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x207D6Cu;
    {
        const bool branch_taken_0x207d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x207d6c) {
            ctx->pc = 0x207E38u;
            goto label_207e38;
        }
    }
    ctx->pc = 0x207D74u;
    // 0x207d74: 0x0  nop
    ctx->pc = 0x207d74u;
    // NOP
label_207d78:
    // 0x207d78: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x207d78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207d7c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x207d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x207d80: 0xc050610  jal         func_141840
    ctx->pc = 0x207D80u;
    SET_GPR_U32(ctx, 31, 0x207D88u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x207D80u, 0x207D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D88u;
label_207d88:
    // 0x207d88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207d8c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x207d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x207d90: 0x16230009  bne         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x207D90u;
    {
        const bool branch_taken_0x207d90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x207d90) {
            ctx->pc = 0x207DB8u;
            goto label_207db8;
        }
    }
    ctx->pc = 0x207D98u;
    // 0x207d98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x207d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x207d9c: 0x9023996d  lbu         $v1, -0x6693($at)
    ctx->pc = 0x207d9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Du));
    // 0x207da0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x207da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x207da4: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x207da4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x207da8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x207da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207dac: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x207DACu;
    {
        const bool branch_taken_0x207dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x207dac) {
            ctx->pc = 0x207E38u;
            goto label_207e38;
        }
    }
    ctx->pc = 0x207DB4u;
    // 0x207db4: 0x0  nop
    ctx->pc = 0x207db4u;
    // NOP
label_207db8:
    // 0x207db8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x207db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x207dbc: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x207dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859962u));
    // 0x207dc0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x207dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x207dc4: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x207dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x207dc8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x207dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x207dcc: 0x14830026  bne         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x207DCCu;
    {
        const bool branch_taken_0x207dcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x207dcc) {
            ctx->pc = 0x207E68u;
            goto label_207e68;
        }
    }
    ctx->pc = 0x207DD4u;
    // 0x207dd4: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x207dd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207dd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x207dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207ddc: 0xc050610  jal         func_141840
    ctx->pc = 0x207DDCu;
    SET_GPR_U32(ctx, 31, 0x207DE4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x207DDCu, 0x207DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DE4u;
label_207de4:
    // 0x207de4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207de8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x207de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x207dec: 0x12230012  beq         $s1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x207DECu;
    {
        const bool branch_taken_0x207dec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x207dec) {
            ctx->pc = 0x207E38u;
            goto label_207e38;
        }
    }
    ctx->pc = 0x207DF4u;
    // 0x207df4: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x207df4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207df8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x207df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207dfc: 0xc050610  jal         func_141840
    ctx->pc = 0x207DFCu;
    SET_GPR_U32(ctx, 31, 0x207E04u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x207DFCu, 0x207E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E04u;
label_207e04:
    // 0x207e04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207e08: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x207e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x207e0c: 0x1223000a  beq         $s1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x207E0Cu;
    {
        const bool branch_taken_0x207e0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x207e0c) {
            ctx->pc = 0x207E38u;
            goto label_207e38;
        }
    }
    ctx->pc = 0x207E14u;
    // 0x207e14: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x207e14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207e18: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x207e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207e1c: 0xc050610  jal         func_141840
    ctx->pc = 0x207E1Cu;
    SET_GPR_U32(ctx, 31, 0x207E24u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x207E1Cu, 0x207E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E24u;
label_207e24:
    // 0x207e24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207e28: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x207e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x207e2c: 0x1623000e  bne         $s1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x207E2Cu;
    {
        const bool branch_taken_0x207e2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x207e2c) {
            ctx->pc = 0x207E68u;
            goto label_207e68;
        }
    }
    ctx->pc = 0x207E34u;
    // 0x207e34: 0x0  nop
    ctx->pc = 0x207e34u;
    // NOP
label_207e38:
    // 0x207e38: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207e3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207e40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_207e44:
    // 0x207e44: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207e44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207e48: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207e4c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207e50: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x207e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207e54: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x207e54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207e58: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x207e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x207e5c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x207e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x207e60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x207E60u;
    {
        const bool branch_taken_0x207e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207e60) {
            ctx->pc = 0x207E90u;
            goto label_207e90;
        }
    }
    ctx->pc = 0x207E68u;
label_207e68:
    // 0x207e68: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x207e68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207e6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207e70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207e74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207e74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207e78: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207e7c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207e80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x207e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207e84: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x207e84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207e88: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x207e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x207e8c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x207e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_207e90:
    // 0x207e90: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x207e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x207e94: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x207e94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_207e98:
    // 0x207e98: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x207e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x207e9c: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x207e9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207ea0: 0x1460ff97  bnez        $v1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x207EA0u;
    {
        const bool branch_taken_0x207ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207ea0) {
            ctx->pc = 0x207D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207d00;
        }
    }
    ctx->pc = 0x207EA8u;
label_207ea8:
    // 0x207ea8: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x207ea8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x207eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207eb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207eb4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x207eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x207eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x207EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207EC0u;
}
