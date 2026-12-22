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

// Function: sub_001B6990
// Address: 0x1b6990 - 0x1b6c40
void sub_001B6990_0x1b6990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6990_0x1b6990");
#endif

    switch (ctx->pc) {
        case 0x1b69f0u: goto label_1b69f0;
        case 0x1b6a18u: goto label_1b6a18;
        case 0x1b6a40u: goto label_1b6a40;
        case 0x1b6a6cu: goto label_1b6a6c;
        case 0x1b6b44u: goto label_1b6b44;
        case 0x1b6b88u: goto label_1b6b88;
        case 0x1b6b9cu: goto label_1b6b9c;
        case 0x1b6bacu: goto label_1b6bac;
        case 0x1b6bbcu: goto label_1b6bbc;
        case 0x1b6be4u: goto label_1b6be4;
        default: break;
    }

    ctx->pc = 0x1b6990u;

    // 0x1b6990: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b6990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b6994: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b6994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b6998: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b699c: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1b699cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b69a0: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1b69a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1b69a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b69a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b69a8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b69a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b69ac: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1B69ACu;
    {
        const bool branch_taken_0x1b69ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b69ac) {
            ctx->pc = 0x1B69E8u;
            goto label_1b69e8;
        }
    }
    ctx->pc = 0x1B69B4u;
    // 0x1b69b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b69b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b69b8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b69b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b69bc: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1b69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1b69c0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b69c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b69c4: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1b69c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1b69c8: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B69C8u;
    {
        const bool branch_taken_0x1b69c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b69c8) {
            ctx->pc = 0x1B69E8u;
            goto label_1b69e8;
        }
    }
    ctx->pc = 0x1B69D0u;
    // 0x1b69d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b69d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b69d4: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1b69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1b69d8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b69d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b69dc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b69dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b69e0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B69E0u;
    {
        const bool branch_taken_0x1b69e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b69e0) {
            ctx->pc = 0x1B69F0u;
            goto label_1b69f0;
        }
    }
    ctx->pc = 0x1B69E8u;
label_1b69e8:
    // 0x1b69e8: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x1B69E8u;
    {
        const bool branch_taken_0x1b69e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b69e8) {
            ctx->pc = 0x1B6C24u;
            goto label_1b6c24;
        }
    }
    ctx->pc = 0x1B69F0u;
label_1b69f0:
    // 0x1b69f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b69f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b69f4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b69f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b69f8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1b69f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1b69fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b69fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b6a00: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6a04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6a08: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b6a08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b6a0c: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x1b6a0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b6a10: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1B6A10u;
    SET_GPR_U32(ctx, 31, 0x1B6A18u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1B6A10u, 0x1B6A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A18u;
label_1b6a18:
    // 0x1b6a18: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6a1c: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1b6a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1b6a20: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1b6a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1b6a24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b6a28: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6a2c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6a30: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1b6a30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1b6a34: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b6a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b6a38: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B6A38u;
    SET_GPR_U32(ctx, 31, 0x1B6A40u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B6A38u, 0x1B6A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A40u;
label_1b6a40:
    // 0x1b6a40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6a44: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b6a44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6a48: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1b6a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1b6a4c: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1b6a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1b6a50: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B6A50u;
    {
        const bool branch_taken_0x1b6a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b6a50) {
            ctx->pc = 0x1B6A98u;
            goto label_1b6a98;
        }
    }
    ctx->pc = 0x1B6A58u;
    // 0x1b6a58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6a5c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b6a5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b6a60: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1b6a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b6a64: 0xc049060  jal         func_124180
    ctx->pc = 0x1B6A64u;
    SET_GPR_U32(ctx, 31, 0x1B6A6Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1B6A64u, 0x1B6A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6A6Cu;
label_1b6a6c:
    // 0x1b6a6c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1b6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b6a70: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b6a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b6a74: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x1b6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x1b6a78: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1b6a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b6a7c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1b6a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b6a80: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1b6a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b6a84: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1b6a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6a88: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1b6a88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b6a8c: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1b6a8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b6a90: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1b6a90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1b6a94: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1b6a94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A01Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A01Cu, _value); } while (0); }
label_1b6a98:
    // 0x1b6a98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6a9c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6aa0: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1b6aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1b6aa4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6aa8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6aac: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b6aacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b6ab0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6ab4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6ab8: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1b6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1b6abc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b6ac0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6ac4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6ac8: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b6ac8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b6acc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6ad0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6ad4: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x1b6ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x1b6ad8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b6adc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6ae0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6ae4: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b6ae4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b6ae8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6ae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6aec: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6af0: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1b6af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b6af4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b6af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b6af8: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B6AF8u;
    {
        const bool branch_taken_0x1b6af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b6af8) {
            ctx->pc = 0x1B6B60u;
            goto label_1b6b60;
        }
    }
    ctx->pc = 0x1B6B00u;
    // 0x1b6b00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6b04: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b6b04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6b08: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1b6b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1b6b0c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1b6b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b6b10: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B6B10u;
    {
        const bool branch_taken_0x1b6b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b6b10) {
            ctx->pc = 0x1B6B60u;
            goto label_1b6b60;
        }
    }
    ctx->pc = 0x1B6B18u;
    // 0x1b6b18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6b18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6b1c: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b6b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6b20: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1b6b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1b6b24: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1b6b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b6b28: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6B28u;
    {
        const bool branch_taken_0x1b6b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b6b28) {
            ctx->pc = 0x1B6B44u;
            goto label_1b6b44;
        }
    }
    ctx->pc = 0x1B6B30u;
    // 0x1b6b30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b6b30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6b34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b6b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b6b38: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b6b38u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6b3c: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B6B3Cu;
    SET_GPR_U32(ctx, 31, 0x1B6B44u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B6B3Cu, 0x1B6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B44u;
label_1b6b44:
    // 0x1b6b44: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6b48: 0xa42050a2  sh          $zero, 0x50A2($at)
    ctx->pc = 0x1b6b48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8350A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A2u, _value); } while (0);
    // 0x1b6b4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6b50: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b6b50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6b54: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1b6b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x1b6b58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6b5c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b6b5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b6b60:
    // 0x1b6b60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b6b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b6b64: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b6b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b6b68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b6b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b6b6c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b6b6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b6b70: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b6b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b6b74: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b6b74u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6b78: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6b7c: 0x94265058  lhu         $a2, 0x5058($at)
    ctx->pc = 0x1b6b7cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x835058u));
    // 0x1b6b80: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B6B80u;
    SET_GPR_U32(ctx, 31, 0x1B6B88u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B6B80u, 0x1B6B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B88u;
label_1b6b88:
    // 0x1b6b88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6b8c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b6b8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b6b90: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b6b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6b94: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1B6B94u;
    SET_GPR_U32(ctx, 31, 0x1B6B9Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1B6B94u, 0x1B6B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B9Cu;
label_1b6b9c:
    // 0x1b6b9c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b6b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b6ba0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b6ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6ba4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B6BA4u;
    SET_GPR_U32(ctx, 31, 0x1B6BACu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B6BA4u, 0x1B6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6BACu;
label_1b6bac:
    // 0x1b6bac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b6bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b6bb0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1b6bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b6bb4: 0xc04e150  jal         func_138540
    ctx->pc = 0x1B6BB4u;
    SET_GPR_U32(ctx, 31, 0x1B6BBCu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1B6BB4u, 0x1B6BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6BBCu;
label_1b6bbc:
    // 0x1b6bbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6bc0: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b6bc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b6bc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b6bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6bc8: 0x2470ffec  addiu       $s0, $v1, -0x14
    ctx->pc = 0x1b6bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x1b6bcc: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B6BCCu;
    {
        const bool branch_taken_0x1b6bcc = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1b6bcc) {
            ctx->pc = 0x1B6BE4u;
            goto label_1b6be4;
        }
    }
    ctx->pc = 0x1B6BD4u;
    // 0x1b6bd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6bd8: 0xa0209ffa  sb          $zero, -0x6006($at)
    ctx->pc = 0x1b6bd8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1b6bdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6BDCu;
    {
        const bool branch_taken_0x1b6bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6bdc) {
            ctx->pc = 0x1B6BF0u;
            goto label_1b6bf0;
        }
    }
    ctx->pc = 0x1B6BE4u;
label_1b6be4:
    // 0x1b6be4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b6be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b6be8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6bec: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1b6becu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
label_1b6bf0:
    // 0x1b6bf0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b6bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b6bf4: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1b6bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b6bf8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6bfc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b6bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6c00: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b6c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b6c04: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b6c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b6c08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6c0c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b6c0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b6c10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6c14: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6c14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6c18: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1b6c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1b6c1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6c20: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b6c20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b6c24:
    // 0x1b6c24: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b6c24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6c28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6c2c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1b6c2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b6c30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6C38u;
    // 0x1b6c38: 0x0  nop
    ctx->pc = 0x1b6c38u;
    // NOP
    // 0x1b6c3c: 0x0  nop
    ctx->pc = 0x1b6c3cu;
    // NOP
    ctx->pc = 0x1b6c40u;
}
