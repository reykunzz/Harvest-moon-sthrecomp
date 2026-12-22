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

// Function: sub_00217D90
// Address: 0x217d90 - 0x217e50
void sub_00217D90_0x217d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217D90_0x217d90");
#endif

    switch (ctx->pc) {
        case 0x217da8u: goto label_217da8;
        case 0x217dccu: goto label_217dcc;
        case 0x217e10u: goto label_217e10;
        case 0x217e40u: goto label_217e40;
        default: break;
    }

    ctx->pc = 0x217d90u;

    // 0x217d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x217d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x217d94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217d98: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217d9c: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x217d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x217da0: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x217DA0u;
    SET_GPR_U32(ctx, 31, 0x217DA8u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x217DA0u, 0x217DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DA8u;
label_217da8:
    // 0x217da8: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x217da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x217dac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x217dacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x217db0: 0x0  nop
    ctx->pc = 0x217db0u;
    // NOP
    // 0x217db4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x217db4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x217db8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x217db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x217dbc: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217dc0: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x217dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x217dc4: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x217DC4u;
    SET_GPR_U32(ctx, 31, 0x217DCCu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x217DC4u, 0x217DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DCCu;
label_217dcc:
    // 0x217dcc: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x217dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x217dd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x217dd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x217dd4: 0x0  nop
    ctx->pc = 0x217dd4u;
    // NOP
    // 0x217dd8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x217dd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x217ddc: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x217ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x217de0: 0x3c02c380  lui         $v0, 0xC380
    ctx->pc = 0x217de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50048 << 16));
    // 0x217de4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x217de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x217de8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x217de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217dec: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x217decu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x217df0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x217df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x217df4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x217df4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x217df8: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x217df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x217dfc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x217dfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x217e00: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x217e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217e04: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x217e04u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x217e08: 0xc04dae0  jal         func_136B80
    ctx->pc = 0x217E08u;
    SET_GPR_U32(ctx, 31, 0x217E10u);
    ctx->pc = 0x136B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B80u, 0x217E08u, 0x217E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217E10u;
label_217e10:
    // 0x217e10: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217e14: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x217e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x217e18: 0x3c023951  lui         $v0, 0x3951
    ctx->pc = 0x217e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14673 << 16));
    // 0x217e1c: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x217e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x217e20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x217e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217e24: 0x0  nop
    ctx->pc = 0x217e24u;
    // NOP
    // 0x217e28: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x217e28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x217e2c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x217e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x217e30: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217e34: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x217e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x217e38: 0xc077fd4  jal         func_1DFF50
    ctx->pc = 0x217E38u;
    SET_GPR_U32(ctx, 31, 0x217E40u);
    ctx->pc = 0x1DFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF50u, 0x217E38u, 0x217E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217E40u;
label_217e40:
    // 0x217e40: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217e40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217e44: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x217e44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x217e48: 0x3e00008  jr          $ra
    ctx->pc = 0x217E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217E50u;
}
