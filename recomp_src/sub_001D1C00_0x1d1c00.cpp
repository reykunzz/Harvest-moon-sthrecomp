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

// Function: sub_001D1C00
// Address: 0x1d1c00 - 0x1d1d60
void sub_001D1C00_0x1d1c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1C00_0x1d1c00");
#endif

    switch (ctx->pc) {
        case 0x1d1c3cu: goto label_1d1c3c;
        case 0x1d1c50u: goto label_1d1c50;
        case 0x1d1c64u: goto label_1d1c64;
        case 0x1d1c7cu: goto label_1d1c7c;
        case 0x1d1c98u: goto label_1d1c98;
        case 0x1d1ca4u: goto label_1d1ca4;
        case 0x1d1cccu: goto label_1d1ccc;
        case 0x1d1cdcu: goto label_1d1cdc;
        case 0x1d1cf4u: goto label_1d1cf4;
        case 0x1d1d08u: goto label_1d1d08;
        case 0x1d1d48u: goto label_1d1d48;
        default: break;
    }

    ctx->pc = 0x1d1c00u;

    // 0x1d1c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1c04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1c08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d1c0c: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x1d1c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1d1c10: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d1c10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d1c14: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x1d1c14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1d1c18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d1c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d1c1c: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x1d1c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x1d1c20: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D1C20u;
    {
        const bool branch_taken_0x1d1c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d1c20) {
            ctx->pc = 0x1D1C50u;
            goto label_1d1c50;
        }
    }
    ctx->pc = 0x1D1C28u;
    // 0x1d1c28: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x1d1c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1d1c2c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C2Cu;
    {
        const bool branch_taken_0x1d1c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d1c2c) {
            ctx->pc = 0x1D1C3Cu;
            goto label_1d1c3c;
        }
    }
    ctx->pc = 0x1D1C34u;
    // 0x1d1c34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D1C34u;
    {
        const bool branch_taken_0x1d1c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c34) {
            ctx->pc = 0x1D1C64u;
            goto label_1d1c64;
        }
    }
    ctx->pc = 0x1D1C3Cu;
label_1d1c3c:
    // 0x1d1c3c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d1c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d1c40: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1c44: 0xa043010c  sb          $v1, 0x10C($v0)
    ctx->pc = 0x1d1c44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 268), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d1c48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1C48u;
    {
        const bool branch_taken_0x1d1c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c48) {
            ctx->pc = 0x1D1C70u;
            goto label_1d1c70;
        }
    }
    ctx->pc = 0x1D1C50u;
label_1d1c50:
    // 0x1d1c50: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d1c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1c54: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1c58: 0xa043010c  sb          $v1, 0x10C($v0)
    ctx->pc = 0x1d1c58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 268), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d1c5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1C5Cu;
    {
        const bool branch_taken_0x1d1c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c5c) {
            ctx->pc = 0x1D1C70u;
            goto label_1d1c70;
        }
    }
    ctx->pc = 0x1D1C64u;
label_1d1c64:
    // 0x1d1c64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d1c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1c68: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1c6c: 0xa043010c  sb          $v1, 0x10C($v0)
    ctx->pc = 0x1d1c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 268), (uint8_t)GPR_U32(ctx, 3));
label_1d1c70:
    // 0x1d1c70: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d1c70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1d1c74: 0xc053040  jal         func_14C100
    ctx->pc = 0x1D1C74u;
    SET_GPR_U32(ctx, 31, 0x1D1C7Cu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x1D1C74u, 0x1D1C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C7Cu;
label_1d1c7c:
    // 0x1d1c7c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x1d1c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x1d1c80: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x1d1c80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x1d1c84: 0x3c0301ad  lui         $v1, 0x1AD
    ctx->pc = 0x1d1c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)429 << 16));
    // 0x1d1c88: 0x346651c0  ori         $a2, $v1, 0x51C0
    ctx->pc = 0x1d1c88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20928);
    // 0x1d1c8c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1d1c8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1d1c90: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1D1C90u;
    SET_GPR_U32(ctx, 31, 0x1D1C98u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1D1C90u, 0x1D1C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C98u;
label_1d1c98:
    // 0x1d1c98: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d1c98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1d1c9c: 0xc05304c  jal         func_14C130
    ctx->pc = 0x1D1C9Cu;
    SET_GPR_U32(ctx, 31, 0x1D1CA4u);
    ctx->pc = 0x14C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C130u, 0x1D1C9Cu, 0x1D1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CA4u;
label_1d1ca4:
    // 0x1d1ca4: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d1ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d1ca8: 0x2405032d  addiu       $a1, $zero, 0x32D
    ctx->pc = 0x1d1ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1d1cac: 0x24060d3d  addiu       $a2, $zero, 0xD3D
    ctx->pc = 0x1d1cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3389));
    // 0x1d1cb0: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1d1cb0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1d1cb4: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1d1cb4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1cb8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1d1cb8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1cbc: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1d1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x1d1cc0: 0x344a51c0  ori         $t2, $v0, 0x51C0
    ctx->pc = 0x1d1cc0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20928);
    // 0x1d1cc4: 0xc04dc80  jal         func_137200
    ctx->pc = 0x1D1CC4u;
    SET_GPR_U32(ctx, 31, 0x1D1CCCu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1D1CC4u, 0x1D1CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CCCu;
label_1d1ccc:
    // 0x1d1ccc: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d1cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d1cd0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1cd0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1cd4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D1CD4u;
    SET_GPR_U32(ctx, 31, 0x1D1CDCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D1CD4u, 0x1D1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CDCu;
label_1d1cdc:
    // 0x1d1cdc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1ce0: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d1ce0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d1ce4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d1ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d1ce8: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1d1ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d1cec: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D1CECu;
    SET_GPR_U32(ctx, 31, 0x1D1CF4u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D1CECu, 0x1D1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CF4u;
label_1d1cf4:
    // 0x1d1cf4: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d1cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d1cf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d1cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1cfc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d1cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1d00: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1D1D00u;
    SET_GPR_U32(ctx, 31, 0x1D1D08u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1D1D00u, 0x1D1D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D08u;
label_1d1d08:
    // 0x1d1d08: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1d0c: 0x8c23a850  lw          $v1, -0x57B0($at)
    ctx->pc = 0x1d1d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x83A850u));
    // 0x1d1d10: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1d1d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1d1d14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1d1d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d1d18: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1d1c: 0xac22a850  sw          $v0, -0x57B0($at)
    ctx->pc = 0x1d1d1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83A850u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83A850u, _value); } while (0);
    // 0x1d1d20: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1d1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1d1d24: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d1d24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1d28: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d1d28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d1d2c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d1d2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1d30: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1d1d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1d1d34: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1d1d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d1d38: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d1d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d1d3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d1d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1d40: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1D1D40u;
    SET_GPR_U32(ctx, 31, 0x1D1D48u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1D1D40u, 0x1D1D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D48u;
label_1d1d48:
    // 0x1d1d48: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d1d48u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1d50: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1d54: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1D5Cu;
    // 0x1d1d5c: 0x0  nop
    ctx->pc = 0x1d1d5cu;
    // NOP
    ctx->pc = 0x1d1d60u;
}
