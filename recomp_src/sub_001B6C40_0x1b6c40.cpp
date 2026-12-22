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

// Function: sub_001B6C40
// Address: 0x1b6c40 - 0x1b6e30
void sub_001B6C40_0x1b6c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6C40_0x1b6c40");
#endif

    switch (ctx->pc) {
        case 0x1b6c84u: goto label_1b6c84;
        case 0x1b6cacu: goto label_1b6cac;
        case 0x1b6cd4u: goto label_1b6cd4;
        case 0x1b6cfcu: goto label_1b6cfc;
        case 0x1b6d10u: goto label_1b6d10;
        case 0x1b6d20u: goto label_1b6d20;
        case 0x1b6d30u: goto label_1b6d30;
        case 0x1b6d58u: goto label_1b6d58;
        case 0x1b6dc0u: goto label_1b6dc0;
        default: break;
    }

    ctx->pc = 0x1b6c40u;

    // 0x1b6c40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b6c44: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b6c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b6c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6c4c: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1b6c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b6c50: 0x93838aa8  lbu         $v1, -0x7558($gp)
    ctx->pc = 0x1b6c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937256)));
    // 0x1b6c54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6c58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b6c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b6c5c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6C5Cu;
    {
        const bool branch_taken_0x1b6c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6c5c) {
            ctx->pc = 0x1B6C7Cu;
            goto label_1b6c7c;
        }
    }
    ctx->pc = 0x1B6C64u;
    // 0x1b6c64: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6c68: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1b6c68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1b6c6c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b6c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b6c70: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b6c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b6c74: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6C74u;
    {
        const bool branch_taken_0x1b6c74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b6c74) {
            ctx->pc = 0x1B6C84u;
            goto label_1b6c84;
        }
    }
    ctx->pc = 0x1B6C7Cu;
label_1b6c7c:
    // 0x1b6c7c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1B6C7Cu;
    {
        const bool branch_taken_0x1b6c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6c7c) {
            ctx->pc = 0x1B6E10u;
            goto label_1b6e10;
        }
    }
    ctx->pc = 0x1B6C84u;
label_1b6c84:
    // 0x1b6c84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6c88: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b6c88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b6c8c: 0x3c02ffdf  lui         $v0, 0xFFDF
    ctx->pc = 0x1b6c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x1b6c90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b6c94: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6c98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6c9c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1b6c9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b6ca0: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1b6ca0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b6ca4: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1B6CA4u;
    SET_GPR_U32(ctx, 31, 0x1B6CACu);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1B6CA4u, 0x1B6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CACu;
label_1b6cac:
    // 0x1b6cac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6cb0: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x1b6cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x1b6cb4: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1b6cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1b6cb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b6cbc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6cc0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6cc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6cc4: 0xac225150  sw          $v0, 0x5150($at)
    ctx->pc = 0x1b6cc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835150u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835150u, _value); } while (0);
    // 0x1b6cc8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1b6cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b6ccc: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B6CCCu;
    SET_GPR_U32(ctx, 31, 0x1B6CD4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B6CCCu, 0x1B6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CD4u;
label_1b6cd4:
    // 0x1b6cd4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b6cd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b6cd8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b6cd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b6cdc: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1b6cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1b6ce0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b6ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b6ce4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b6ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b6ce8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b6ce8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6cec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6cf0: 0x94265158  lhu         $a2, 0x5158($at)
    ctx->pc = 0x1b6cf0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x835158u));
    // 0x1b6cf4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B6CF4u;
    SET_GPR_U32(ctx, 31, 0x1B6CFCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B6CF4u, 0x1B6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CFCu;
label_1b6cfc:
    // 0x1b6cfc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6d00: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b6d00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b6d04: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b6d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6d08: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1B6D08u;
    SET_GPR_U32(ctx, 31, 0x1B6D10u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1B6D08u, 0x1B6D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D10u;
label_1b6d10:
    // 0x1b6d10: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1b6d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b6d14: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b6d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6d18: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B6D18u;
    SET_GPR_U32(ctx, 31, 0x1B6D20u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B6D18u, 0x1B6D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D20u;
label_1b6d20:
    // 0x1b6d20: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1b6d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b6d24: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1b6d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b6d28: 0xc04e150  jal         func_138540
    ctx->pc = 0x1B6D28u;
    SET_GPR_U32(ctx, 31, 0x1B6D30u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1B6D28u, 0x1B6D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D30u;
label_1b6d30:
    // 0x1b6d30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6d34: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x1b6d34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x1b6d38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b6d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6d3c: 0x2470ffec  addiu       $s0, $v1, -0x14
    ctx->pc = 0x1b6d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x1b6d40: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B6D40u;
    {
        const bool branch_taken_0x1b6d40 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1b6d40) {
            ctx->pc = 0x1B6D58u;
            goto label_1b6d58;
        }
    }
    ctx->pc = 0x1B6D48u;
    // 0x1b6d48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6d4c: 0xa0209fc8  sb          $zero, -0x6038($at)
    ctx->pc = 0x1b6d4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
    // 0x1b6d50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6D50u;
    {
        const bool branch_taken_0x1b6d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6d50) {
            ctx->pc = 0x1B6D64u;
            goto label_1b6d64;
        }
    }
    ctx->pc = 0x1B6D58u;
label_1b6d58:
    // 0x1b6d58: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b6d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b6d5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6d60: 0xa0239fc8  sb          $v1, -0x6038($at)
    ctx->pc = 0x1b6d60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
label_1b6d64:
    // 0x1b6d64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6d68: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b6d68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b6d6c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b6d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b6d70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b6d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b6d74: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B6D74u;
    {
        const bool branch_taken_0x1b6d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6d74) {
            ctx->pc = 0x1B6DDCu;
            goto label_1b6ddc;
        }
    }
    ctx->pc = 0x1B6D7Cu;
    // 0x1b6d7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6d80: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b6d84: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1b6d84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1b6d88: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b6d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b6d8c: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B6D8Cu;
    {
        const bool branch_taken_0x1b6d8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b6d8c) {
            ctx->pc = 0x1B6DDCu;
            goto label_1b6ddc;
        }
    }
    ctx->pc = 0x1B6D94u;
    // 0x1b6d94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6d98: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b6d98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b6d9c: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1b6d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1b6da0: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1b6da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b6da4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6DA4u;
    {
        const bool branch_taken_0x1b6da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6da4) {
            ctx->pc = 0x1B6DC0u;
            goto label_1b6dc0;
        }
    }
    ctx->pc = 0x1B6DACu;
    // 0x1b6dac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b6dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6db0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b6db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b6db4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b6db4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6db8: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B6DB8u;
    SET_GPR_U32(ctx, 31, 0x1B6DC0u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B6DB8u, 0x1B6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6DC0u;
label_1b6dc0:
    // 0x1b6dc0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6dc4: 0xa42051a2  sh          $zero, 0x51A2($at)
    ctx->pc = 0x1b6dc4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
    // 0x1b6dc8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6dcc: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b6dccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b6dd0: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x1b6dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x1b6dd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6dd8: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b6dd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1b6ddc:
    // 0x1b6ddc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b6ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b6de0: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1b6de0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b6de4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6de8: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b6de8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b6dec: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b6decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b6df0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b6df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b6df4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6df8: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b6df8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b6dfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6e00: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b6e00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b6e04: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1b6e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1b6e08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6e0c: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b6e0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1b6e10:
    // 0x1b6e10: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b6e10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6e14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6e18: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b6e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b6e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6E24u;
    // 0x1b6e24: 0x0  nop
    ctx->pc = 0x1b6e24u;
    // NOP
    // 0x1b6e28: 0x0  nop
    ctx->pc = 0x1b6e28u;
    // NOP
    // 0x1b6e2c: 0x0  nop
    ctx->pc = 0x1b6e2cu;
    // NOP
    ctx->pc = 0x1b6e30u;
}
