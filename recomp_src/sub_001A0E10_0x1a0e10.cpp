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

// Function: sub_001A0E10
// Address: 0x1a0e10 - 0x1a0f20
void sub_001A0E10_0x1a0e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0E10_0x1a0e10");
#endif

    switch (ctx->pc) {
        case 0x1a0e34u: goto label_1a0e34;
        case 0x1a0e50u: goto label_1a0e50;
        case 0x1a0e9cu: goto label_1a0e9c;
        case 0x1a0eacu: goto label_1a0eac;
        case 0x1a0ebcu: goto label_1a0ebc;
        case 0x1a0eccu: goto label_1a0ecc;
        case 0x1a0ef0u: goto label_1a0ef0;
        case 0x1a0ef8u: goto label_1a0ef8;
        case 0x1a0f00u: goto label_1a0f00;
        default: break;
    }

    ctx->pc = 0x1a0e10u;

    // 0x1a0e10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a0e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a0e14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a0e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a0e18: 0x93838a64  lbu         $v1, -0x759C($gp)
    ctx->pc = 0x1a0e18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937188)));
    // 0x1a0e1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a0e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a0e20: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A0E20u;
    {
        const bool branch_taken_0x1a0e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e20) {
            ctx->pc = 0x1A0ECCu;
            goto label_1a0ecc;
        }
    }
    ctx->pc = 0x1A0E28u;
    // 0x1a0e28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0e28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0e2c: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x1A0E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A0E34u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x1A0E2Cu, 0x1A0E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E34u;
label_1a0e34:
    // 0x1a0e34: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1A0E34u;
    {
        const bool branch_taken_0x1a0e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e34) {
            ctx->pc = 0x1A0F08u;
            goto label_1a0f08;
        }
    }
    ctx->pc = 0x1A0E3Cu;
    // 0x1a0e3c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a0e40: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a0e40u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1a0e44: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a0e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a0e48: 0xc049060  jal         func_124180
    ctx->pc = 0x1A0E48u;
    SET_GPR_U32(ctx, 31, 0x1A0E50u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1A0E48u, 0x1A0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E50u;
label_1a0e50:
    // 0x1a0e50: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1a0e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0e54: 0x3c02c50b  lui         $v0, 0xC50B
    ctx->pc = 0x1a0e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50443 << 16));
    // 0x1a0e58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0e5c: 0x0  nop
    ctx->pc = 0x1a0e5cu;
    // NOP
    // 0x1a0e60: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a0e60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a0e64: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1a0e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1a0e68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a0e68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0e6c: 0x0  nop
    ctx->pc = 0x1a0e6cu;
    // NOP
    // 0x1a0e70: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1a0e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1a0e74: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1a0e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0e78: 0x3c0244ec  lui         $v0, 0x44EC
    ctx->pc = 0x1a0e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17644 << 16));
    // 0x1a0e7c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1a0e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1a0e80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0e80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0e84: 0x0  nop
    ctx->pc = 0x1a0e84u;
    // NOP
    // 0x1a0e88: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a0e88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a0e8c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1a0e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1a0e90: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a0e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a0e94: 0xc04a240  jal         func_128900
    ctx->pc = 0x1A0E94u;
    SET_GPR_U32(ctx, 31, 0x1A0E9Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1A0E94u, 0x1A0E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E9Cu;
label_1a0e9c:
    // 0x1a0e9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0e9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0ea0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1a0ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a0ea4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1A0EA4u;
    SET_GPR_U32(ctx, 31, 0x1A0EACu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1A0EA4u, 0x1A0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EACu;
label_1a0eac:
    // 0x1a0eac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0eacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0eb0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a0eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a0eb4: 0xc04e150  jal         func_138540
    ctx->pc = 0x1A0EB4u;
    SET_GPR_U32(ctx, 31, 0x1A0EBCu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1A0EB4u, 0x1A0EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EBCu;
label_1a0ebc:
    // 0x1a0ebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0ec0: 0xa3838a64  sb          $v1, -0x759C($gp)
    ctx->pc = 0x1a0ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937188), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a0ec4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0EC4u;
    {
        const bool branch_taken_0x1a0ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ec4) {
            ctx->pc = 0x1A0F08u;
            goto label_1a0f08;
        }
    }
    ctx->pc = 0x1A0ECCu;
label_1a0ecc:
    // 0x1a0ecc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a0ed0: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a0ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1a0ed4: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a0ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1a0ed8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a0ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a0edc: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A0EDCu;
    {
        const bool branch_taken_0x1a0edc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a0edc) {
            ctx->pc = 0x1A0F08u;
            goto label_1a0f08;
        }
    }
    ctx->pc = 0x1A0EE4u;
    // 0x1a0ee4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0ee4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0ee8: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1A0EE8u;
    SET_GPR_U32(ctx, 31, 0x1A0EF0u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A0EE8u, 0x1A0EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EF0u;
label_1a0ef0:
    // 0x1a0ef0: 0xc081f2c  jal         func_207CB0
    ctx->pc = 0x1A0EF0u;
    SET_GPR_U32(ctx, 31, 0x1A0EF8u);
    ctx->pc = 0x207CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207CB0u, 0x1A0EF0u, 0x1A0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EF8u;
label_1a0ef8:
    // 0x1a0ef8: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1A0EF8u;
    SET_GPR_U32(ctx, 31, 0x1A0F00u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1A0EF8u, 0x1A0F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F00u;
label_1a0f00:
    // 0x1a0f00: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a0f00u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a0f04: 0xa3808a64  sb          $zero, -0x759C($gp)
    ctx->pc = 0x1a0f04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937188), (uint8_t)GPR_U32(ctx, 0));
label_1a0f08:
    // 0x1a0f08: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a0f08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0f0c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1a0f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a0f10: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0F18u;
    // 0x1a0f18: 0x0  nop
    ctx->pc = 0x1a0f18u;
    // NOP
    // 0x1a0f1c: 0x0  nop
    ctx->pc = 0x1a0f1cu;
    // NOP
    ctx->pc = 0x1a0f20u;
}
