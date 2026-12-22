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

// Function: sub_001D9000
// Address: 0x1d9000 - 0x1d9130
void sub_001D9000_0x1d9000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9000_0x1d9000");
#endif

    switch (ctx->pc) {
        case 0x1d90fcu: goto label_1d90fc;
        case 0x1d911cu: goto label_1d911c;
        default: break;
    }

    ctx->pc = 0x1d9000u;

    // 0x1d9000: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d9000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d9004: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d9004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d9008: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1d9008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1d900c: 0x246348c0  addiu       $v1, $v1, 0x48C0
    ctx->pc = 0x1d900cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18624));
    // 0x1d9010: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d9010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d9014: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1d9014u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2448C0u));
    // 0x1d9018: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1d9018u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1d901c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d901cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9020: 0x906301b9  lbu         $v1, 0x1B9($v1)
    ctx->pc = 0x1d9020u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 441)));
    // 0x1d9024: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d9024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d902c: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D902Cu;
    {
        const bool branch_taken_0x1d902c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d902c) {
            ctx->pc = 0x1D9070u;
            goto label_1d9070;
        }
    }
    ctx->pc = 0x1D9034u;
    // 0x1d9034: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9038: 0x906301b8  lbu         $v1, 0x1B8($v1)
    ctx->pc = 0x1d9038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x1d903c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d903cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9040: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1d9040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d9044: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x1d9044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x1d9048: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9048u;
    {
        const bool branch_taken_0x1d9048 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1d9048) {
            ctx->pc = 0x1D905Cu;
            goto label_1d905c;
        }
    }
    ctx->pc = 0x1D9050u;
    // 0x1d9050: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D9050u;
    {
        const bool branch_taken_0x1d9050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9050) {
            ctx->pc = 0x1D905Cu;
            goto label_1d905c;
        }
    }
    ctx->pc = 0x1D9058u;
    // 0x1d9058: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x1d9058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_1d905c:
    // 0x1d905c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D905Cu;
    {
        const bool branch_taken_0x1d905c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d905c) {
            ctx->pc = 0x1D9070u;
            goto label_1d9070;
        }
    }
    ctx->pc = 0x1D9064u;
    // 0x1d9064: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1d9064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9068: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d906c: 0xa06401b9  sb          $a0, 0x1B9($v1)
    ctx->pc = 0x1d906cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 441), (uint8_t)GPR_U32(ctx, 4));
label_1d9070:
    // 0x1d9070: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9074: 0x906301b9  lbu         $v1, 0x1B9($v1)
    ctx->pc = 0x1d9074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 441)));
    // 0x1d9078: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d9078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d907c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d907cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9080: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9080u;
    {
        const bool branch_taken_0x1d9080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d9080) {
            ctx->pc = 0x1D90A0u;
            goto label_1d90a0;
        }
    }
    ctx->pc = 0x1D9088u;
    // 0x1d9088: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d908c: 0x906301b9  lbu         $v1, 0x1B9($v1)
    ctx->pc = 0x1d908cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 441)));
    // 0x1d9090: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d9090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d9094: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d9094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9098: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D9098u;
    {
        const bool branch_taken_0x1d9098 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d9098) {
            ctx->pc = 0x1D911Cu;
            goto label_1d911c;
        }
    }
    ctx->pc = 0x1D90A0u;
label_1d90a0:
    // 0x1d90a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d90a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d90a4: 0x24430090  addiu       $v1, $v0, 0x90
    ctx->pc = 0x1d90a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d90a8: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1d90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d90ac: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d90acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d90b0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d90b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d90b4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d90b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d90b8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d90b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d90bc: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d90bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d90c0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d90c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d90c4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d90c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d90c8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d90c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d90cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d90ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d90d0: 0x0  nop
    ctx->pc = 0x1d90d0u;
    // NOP
    // 0x1d90d4: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d90d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d90d8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d90d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d90dc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d90dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d90e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d90e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d90e4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d90e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d90e8: 0x24660060  addiu       $a2, $v1, 0x60
    ctx->pc = 0x1d90e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1d90ec: 0x24470090  addiu       $a3, $v0, 0x90
    ctx->pc = 0x1d90ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d90f0: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1d90f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d90f4: 0xc07644c  jal         func_1D9130
    ctx->pc = 0x1D90F4u;
    SET_GPR_U32(ctx, 31, 0x1D90FCu);
    ctx->pc = 0x1D9130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9130u, 0x1D90F4u, 0x1D90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D90FCu;
label_1d90fc:
    // 0x1d90fc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1d90fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d9100: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d9100u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9104: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d9104u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9108: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1d9108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d910c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1d910cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d9110: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1d9110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d9114: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1D9114u;
    SET_GPR_U32(ctx, 31, 0x1D911Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D9114u, 0x1D911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D911Cu;
label_1d911c:
    // 0x1d911c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d911cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9120: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d9120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d9124: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D912Cu;
    // 0x1d912c: 0x0  nop
    ctx->pc = 0x1d912cu;
    // NOP
    ctx->pc = 0x1d9130u;
}
