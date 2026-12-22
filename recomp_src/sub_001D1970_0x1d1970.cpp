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

// Function: sub_001D1970
// Address: 0x1d1970 - 0x1d1a50
void sub_001D1970_0x1d1970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1970_0x1d1970");
#endif

    switch (ctx->pc) {
        case 0x1d19a4u: goto label_1d19a4;
        case 0x1d19f0u: goto label_1d19f0;
        case 0x1d1a34u: goto label_1d1a34;
        default: break;
    }

    ctx->pc = 0x1d1970u;

    // 0x1d1970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1974: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1978: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1978u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d197c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d197cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d1980: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1984: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d1984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1988: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x1d1988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x1d198c: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d198cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d1990: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1994: 0x0  nop
    ctx->pc = 0x1d1994u;
    // NOP
    // 0x1d1998: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1d1998u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d199c: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D199Cu;
    SET_GPR_U32(ctx, 31, 0x1D19A4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D199Cu, 0x1D19A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D19A4u;
label_1d19a4:
    // 0x1d19a4: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x1d19a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x1d19a8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1d19a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1d19ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d19acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d19b0: 0x0  nop
    ctx->pc = 0x1d19b0u;
    // NOP
    // 0x1d19b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d19b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d19b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d19b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d19bc: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x1d19bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d19c0: 0x46010541  sub.s       $f21, $f0, $f1
    ctx->pc = 0x1d19c0u;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d19c4: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d19c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d19c8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d19c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d19cc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d19ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d19d0: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d19d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d19d4: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x1d19d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x1d19d8: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d19d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d19dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d19dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d19e0: 0x0  nop
    ctx->pc = 0x1d19e0u;
    // NOP
    // 0x1d19e4: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1d19e4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d19e8: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D19E8u;
    SET_GPR_U32(ctx, 31, 0x1D19F0u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D19E8u, 0x1D19F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D19F0u;
label_1d19f0:
    // 0x1d19f0: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x1d19f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x1d19f4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1d19f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1d19f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d19f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d19fc: 0x0  nop
    ctx->pc = 0x1d19fcu;
    // NOP
    // 0x1d1a00: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d1a00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d1a04: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1a08: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x1d1a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1a0c: 0x46010381  sub.s       $f14, $f0, $f1
    ctx->pc = 0x1d1a0cu;
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d1a10: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d1a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d1a14: 0x3c024360  lui         $v0, 0x4360
    ctx->pc = 0x1d1a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17248 << 16));
    // 0x1d1a18: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1d1a18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1d1a1c: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x1d1a1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1d1a20: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d1a20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d1a24: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d1a24u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d1a28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1a28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1a2c: 0xc0745c4  jal         func_1D1710
    ctx->pc = 0x1D1A2Cu;
    SET_GPR_U32(ctx, 31, 0x1D1A34u);
    ctx->pc = 0x1D1710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1710u, 0x1D1A2Cu, 0x1D1A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A34u;
label_1d1a34:
    // 0x1d1a34: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d1a34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1a38: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d1a3c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d1a40: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1a44: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1A4Cu;
    // 0x1d1a4c: 0x0  nop
    ctx->pc = 0x1d1a4cu;
    // NOP
    ctx->pc = 0x1d1a50u;
}
