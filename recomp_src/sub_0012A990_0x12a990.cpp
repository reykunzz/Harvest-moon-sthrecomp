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

// Function: sub_0012A990
// Address: 0x12a990 - 0x12aa50
void sub_0012A990_0x12a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A990_0x12a990");
#endif

    switch (ctx->pc) {
        case 0x12aa1cu: goto label_12aa1c;
        default: break;
    }

    ctx->pc = 0x12a990u;

    // 0x12a990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12a994: 0x71001628  paddub      $v0, $t0, $zero
    ctx->pc = 0x12a994u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x12a998: 0x70e04628  paddub      $t0, $a3, $zero
    ctx->pc = 0x12a998u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x12a99c: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x12a99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x12a9a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12a9a4: 0x2407fffe  addiu       $a3, $zero, -0x2
    ctx->pc = 0x12a9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12a9a8: 0xafa7005c  sw          $a3, 0x5C($sp)
    ctx->pc = 0x12a9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
    // 0x12a9ac: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x12a9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a9b0: 0x71405e28  paddub      $t3, $t2, $zero
    ctx->pc = 0x12a9b0u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x12a9b4: 0x70405628  paddub      $t2, $v0, $zero
    ctx->pc = 0x12a9b4u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12a9b8: 0x70c04e28  paddub      $t1, $a2, $zero
    ctx->pc = 0x12a9b8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12a9bc: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x12a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12a9c0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a9c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a9c4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x12a9c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x12a9c8: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x12a9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a9cc: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x12a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12a9d0: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x12a9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x12a9d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12a9d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12a9d8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a9d8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a9dc: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x12a9dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x12a9e0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x12a9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a9e4: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x12a9e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x12a9e8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x12a9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a9ec: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x12a9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x12a9f0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a9f0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12a9f4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x12a9f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x12a9f8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x12a9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a9fc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12a9fcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12aa00: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x12aa00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x12aa04: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x12aa04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aa08: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x12aa08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x12aa0c: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x12aa0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x12aa10: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x12aa10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x12aa14: 0xc04aaf8  jal         func_12ABE0
    ctx->pc = 0x12AA14u;
    SET_GPR_U32(ctx, 31, 0x12AA1Cu);
    ctx->pc = 0x12AA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AA14u;
    // 0x12aa18: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ABE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ABE0u, 0x12AA14u, 0x12AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AA1Cu;
label_12aa1c:
    // 0x12aa1c: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x12aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x12aa20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12aa24: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12AA24u;
    {
        const bool branch_taken_0x12aa24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA24u;
        // 0x12aa28: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa24) {
            ctx->pc = 0x12AA34u;
            goto label_12aa34;
        }
    }
    ctx->pc = 0x12AA2Cu;
    // 0x12aa2c: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x12aa2cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x12aa30: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x12aa30u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12aa34:
    // 0x12aa34: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x12aa34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12aa38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12aa38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12aa3c: 0x3e00008  jr          $ra
    ctx->pc = 0x12AA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA3Cu;
        // 0x12aa40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AA44u;
    // 0x12aa44: 0x0  nop
    ctx->pc = 0x12aa44u;
    // NOP
    // 0x12aa48: 0x0  nop
    ctx->pc = 0x12aa48u;
    // NOP
    // 0x12aa4c: 0x0  nop
    ctx->pc = 0x12aa4cu;
    // NOP
    ctx->pc = 0x12aa50u;
}
