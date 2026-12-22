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

// Function: sub_001E7140
// Address: 0x1e7140 - 0x1e7280
void sub_001E7140_0x1e7140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7140_0x1e7140");
#endif

    switch (ctx->pc) {
        case 0x1e7198u: goto label_1e7198;
        case 0x1e71bcu: goto label_1e71bc;
        case 0x1e7204u: goto label_1e7204;
        case 0x1e721cu: goto label_1e721c;
        case 0x1e7248u: goto label_1e7248;
        case 0x1e725cu: goto label_1e725c;
        default: break;
    }

    ctx->pc = 0x1e7140u;

    // 0x1e7140: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e7140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e7144: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1e7144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1e7148: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e7148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e714c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e714cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7154: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7158: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x1e7158u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e715c: 0x87a20058  lh          $v0, 0x58($sp)
    ctx->pc = 0x1e715cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e7160: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7164: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7168: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e716c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e716cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7170: 0x24430005  addiu       $v1, $v0, 0x5
    ctx->pc = 0x1e7170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1e7174: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1e7174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e7178: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e717c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e717cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e7180: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7184: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1e7184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x1e7188: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1e7188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e718c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1e718cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7190: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E7190u;
    {
        const bool branch_taken_0x1e7190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7190) {
            ctx->pc = 0x1E71D0u;
            goto label_1e71d0;
        }
    }
    ctx->pc = 0x1E7198u;
label_1e7198:
    // 0x1e7198: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1e7198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1e719c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e719cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e71a0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e71a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e71a4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e71a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e71a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e71a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e71ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e71acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e71b0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e71b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e71b4: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E71B4u;
    SET_GPR_U32(ctx, 31, 0x1E71BCu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E71B4u, 0x1E71BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E71BCu;
label_1e71bc:
    // 0x1e71bc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1e71bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e71c0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e71c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e71c4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e71c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e71c8: 0x72009628  paddub      $s2, $s0, $zero
    ctx->pc = 0x1e71c8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e71cc: 0x26500024  addiu       $s0, $s2, 0x24
    ctx->pc = 0x1e71ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_1e71d0:
    // 0x1e71d0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e71d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e71d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e71d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e71d8: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x1e71d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e71dc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E71DCu;
    {
        const bool branch_taken_0x1e71dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e71dc) {
            ctx->pc = 0x1E7198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7198;
        }
    }
    ctx->pc = 0x1E71E4u;
    // 0x1e71e4: 0x87a20058  lh          $v0, 0x58($sp)
    ctx->pc = 0x1e71e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e71e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e71e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e71ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e71ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e71f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e71f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e71f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e71f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e71f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1e71f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e71fc: 0xc077b20  jal         func_1DEC80
    ctx->pc = 0x1E71FCu;
    SET_GPR_U32(ctx, 31, 0x1E7204u);
    ctx->pc = 0x1DEC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC80u, 0x1E71FCu, 0x1E7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7204u;
label_1e7204:
    // 0x1e7204: 0x87a20058  lh          $v0, 0x58($sp)
    ctx->pc = 0x1e7204u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e7208: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e7208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e720c: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e720cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e7210: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1e7210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e7214: 0xc07a184  jal         func_1E8610
    ctx->pc = 0x1E7214u;
    SET_GPR_U32(ctx, 31, 0x1E721Cu);
    ctx->pc = 0x1E8610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8610u, 0x1E7214u, 0x1E721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E721Cu;
label_1e721c:
    // 0x1e721c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e721cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7220: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e7220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e7224: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e7224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7228: 0x87a20058  lh          $v0, 0x58($sp)
    ctx->pc = 0x1e7228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e722c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e722cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7230: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7230u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7234: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7234u;
    {
        const bool branch_taken_0x1e7234 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7234) {
            ctx->pc = 0x1E7248u;
            goto label_1e7248;
        }
    }
    ctx->pc = 0x1E723Cu;
    // 0x1e723c: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x1e723cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7240: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7240u;
    {
        const bool branch_taken_0x1e7240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7240) {
            ctx->pc = 0x1E724Cu;
            goto label_1e724c;
        }
    }
    ctx->pc = 0x1E7248u;
label_1e7248:
    // 0x1e7248: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x1e7248u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e724c:
    // 0x1e724c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x1e724cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1e7250: 0x87a40058  lh          $a0, 0x58($sp)
    ctx->pc = 0x1e7250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e7254: 0xc079d60  jal         func_1E7580
    ctx->pc = 0x1E7254u;
    SET_GPR_U32(ctx, 31, 0x1E725Cu);
    ctx->pc = 0x1E7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7580u, 0x1E7254u, 0x1E725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E725Cu;
label_1e725c:
    // 0x1e725c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1e725cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7260: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7260u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7264: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e726c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e726cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7270: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1e7270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e7274: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E727Cu;
    // 0x1e727c: 0x0  nop
    ctx->pc = 0x1e727cu;
    // NOP
    ctx->pc = 0x1e7280u;
}
