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

// Function: sub_00129B60
// Address: 0x129b60 - 0x129c90
void sub_00129B60_0x129b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129B60_0x129b60");
#endif

    switch (ctx->pc) {
        case 0x129bbcu: goto label_129bbc;
        case 0x129be0u: goto label_129be0;
        case 0x129c04u: goto label_129c04;
        case 0x129c30u: goto label_129c30;
        case 0x129c48u: goto label_129c48;
        default: break;
    }

    ctx->pc = 0x129b60u;

    // 0x129b60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x129b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x129b64: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x129b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x129b68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x129b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x129b6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x129b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x129b70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x129b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x129b74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x129b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x129b78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x129b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129b7c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x129b7cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x129b80: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x129b80u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x129b84: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x129b84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x129b88: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129b88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129b8c: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x129b8cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x129b90: 0x46008506  mov.s       $f20, $f16
    ctx->pc = 0x129b90u;
    ctx->f[20] = FPU_MOV_S(ctx->f[16]);
    // 0x129b94: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x129b94u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x129b98: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x129b98u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x129b9c: 0x70809e28  paddub      $s3, $a0, $zero
    ctx->pc = 0x129b9cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129ba0: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x129ba0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x129ba4: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x129ba4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x129ba8: 0x46007b06  mov.s       $f12, $f15
    ctx->pc = 0x129ba8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[15]);
    // 0x129bac: 0x71008628  paddub      $s0, $t0, $zero
    ctx->pc = 0x129bacu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x129bb0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x129bb0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x129bb4: 0xc04a5bc  jal         func_1296F0
    ctx->pc = 0x129BB4u;
    SET_GPR_U32(ctx, 31, 0x129BBCu);
    ctx->pc = 0x129BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129BB4u;
    // 0x129bb8: 0x7000a628  paddub      $s4, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1296F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1296F0u, 0x129BB4u, 0x129BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129BBCu;
label_129bbc:
    // 0x129bbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x129bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x129bc0: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x129BC0u;
    {
        const bool branch_taken_0x129bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x129bc0) {
            ctx->pc = 0x129BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x129BC0u;
            // 0x129bc4: 0x72801628  paddub      $v0, $s4, $zero (Delay Slot)
            SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x129C60u;
            goto label_129c60;
        }
    }
    ctx->pc = 0x129BC8u;
    // 0x129bc8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x129bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x129bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x129bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x129bd0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x129BD0u;
    {
        const bool branch_taken_0x129bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x129BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129BD0u;
        // 0x129bd4: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x129bd0) {
            ctx->pc = 0x129BE4u;
            goto label_129be4;
        }
    }
    ctx->pc = 0x129BD8u;
    // 0x129bd8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x129BD8u;
    {
        const bool branch_taken_0x129bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129BD8u;
        // 0x129bdc: 0x64140010  daddiu      $s4, $zero, 0x10 (Delay Slot)
        SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x129bd8) {
            ctx->pc = 0x129C5Cu;
            goto label_129c5c;
        }
    }
    ctx->pc = 0x129BE0u;
label_129be0:
    // 0x129be0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x129be0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
label_129be4:
    // 0x129be4: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x129be4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x129be8: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x129be8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x129bec: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x129becu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x129bf0: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x129bf0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x129bf4: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x129bf4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x129bf8: 0x72003e28  paddub      $a3, $s0, $zero
    ctx->pc = 0x129bf8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x129bfc: 0xc04a608  jal         func_129820
    ctx->pc = 0x129BFCu;
    SET_GPR_U32(ctx, 31, 0x129C04u);
    ctx->pc = 0x129C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129BFCu;
    // 0x129c00: 0x4600a3c6  mov.s       $f15, $f20 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x129BFCu, 0x129C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129C04u;
label_129c04:
    // 0x129c04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x129c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x129c08: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x129C08u;
    {
        const bool branch_taken_0x129c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x129c08) {
            ctx->pc = 0x129C5Cu;
            goto label_129c5c;
        }
    }
    ctx->pc = 0x129C10u;
    // 0x129c10: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x129c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x129c14: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x129c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x129c18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x129C18u;
    {
        const bool branch_taken_0x129c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x129C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C18u;
        // 0x129c1c: 0x72602628  paddub      $a0, $s3, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129c18) {
            ctx->pc = 0x129C34u;
            goto label_129c34;
        }
    }
    ctx->pc = 0x129C20u;
    // 0x129c20: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x129c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x129c24: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x129c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x129c28: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x129C28u;
    {
        const bool branch_taken_0x129c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C28u;
        // 0x129c2c: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x129c28) {
            ctx->pc = 0x129C5Cu;
            goto label_129c5c;
        }
    }
    ctx->pc = 0x129C30u;
label_129c30:
    // 0x129c30: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x129c30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_129c34:
    // 0x129c34: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x129c34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x129c38: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x129c38u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x129c3c: 0x72003e28  paddub      $a3, $s0, $zero
    ctx->pc = 0x129c3cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x129c40: 0xc04a6a4  jal         func_129A90
    ctx->pc = 0x129C40u;
    SET_GPR_U32(ctx, 31, 0x129C48u);
    ctx->pc = 0x129C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129C40u;
    // 0x129c44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x129A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129A90u, 0x129C40u, 0x129C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129C48u;
label_129c48:
    // 0x129c48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x129c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x129c4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x129C4Cu;
    {
        const bool branch_taken_0x129c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x129c4c) {
            ctx->pc = 0x129C5Cu;
            goto label_129c5c;
        }
    }
    ctx->pc = 0x129C54u;
    // 0x129c54: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x129c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x129c58: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x129c58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_129c5c:
    // 0x129c5c: 0x72801628  paddub      $v0, $s4, $zero
    ctx->pc = 0x129c5cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_129c60:
    // 0x129c60: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x129c60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x129c64: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x129c64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129c68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x129c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129c6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x129c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129c70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x129c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129c74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129c78: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x129c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x129c7c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x129c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x129c80: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x129c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x129c84: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x129c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x129c88: 0x3e00008  jr          $ra
    ctx->pc = 0x129C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C88u;
        // 0x129c8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129C90u;
}
