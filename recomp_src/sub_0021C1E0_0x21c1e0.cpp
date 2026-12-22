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

// Function: sub_0021C1E0
// Address: 0x21c1e0 - 0x21c2f0
void sub_0021C1E0_0x21c1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C1E0_0x21c1e0");
#endif

    switch (ctx->pc) {
        case 0x21c210u: goto label_21c210;
        case 0x21c258u: goto label_21c258;
        default: break;
    }

    ctx->pc = 0x21c1e0u;

    // 0x21c1e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21c1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21c1e4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x21c1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x21c1e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21c1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21c1ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c1f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c1f8: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c1fc: 0x24700044  addiu       $s0, $v1, 0x44
    ctx->pc = 0x21c1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
    // 0x21c200: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x21c200u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c204: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x21c204u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c208: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x21C208u;
    {
        const bool branch_taken_0x21c208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c208) {
            ctx->pc = 0x21C270u;
            goto label_21c270;
        }
    }
    ctx->pc = 0x21C210u;
label_21c210:
    // 0x21c210: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c214: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c214u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c218: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21c218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21c21c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21c21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c220: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x21c220u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x21c224: 0xae120024  sw          $s2, 0x24($s0)
    ctx->pc = 0x21c224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 18));
    // 0x21c228: 0x2602002c  addiu       $v0, $s0, 0x2C
    ctx->pc = 0x21c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x21c22c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x21c22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x21c230: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c234: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c234u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c238: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x21c238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21c23c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21c23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21c240: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21c240u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21c244: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21c244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c248: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21c248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21c24c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21c24cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c250: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x21C250u;
    SET_GPR_U32(ctx, 31, 0x21C258u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x21C250u, 0x21C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C258u;
label_21c258:
    // 0x21c258: 0x72009628  paddub      $s2, $s0, $zero
    ctx->pc = 0x21c258u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21c25c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x21c25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c260: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x21c260u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c264: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21c264u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x21c268: 0x72009e28  paddub      $s3, $s0, $zero
    ctx->pc = 0x21c268u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21c26c: 0x2670002c  addiu       $s0, $s3, 0x2C
    ctx->pc = 0x21c26cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_21c270:
    // 0x21c270: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21c270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c274: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c274u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c278: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x21c278u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c27c: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x21C27Cu;
    {
        const bool branch_taken_0x21c27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c27c) {
            ctx->pc = 0x21C210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c210;
        }
    }
    ctx->pc = 0x21C284u;
    // 0x21c284: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c288: 0xac6005c0  sw          $zero, 0x5C0($v1)
    ctx->pc = 0x21c288u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1472), GPR_U32(ctx, 0));
    // 0x21c28c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c290: 0x24640044  addiu       $a0, $v1, 0x44
    ctx->pc = 0x21c290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
    // 0x21c294: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c298: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x21c298u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x21c29c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c2a0: 0x24640598  addiu       $a0, $v1, 0x598
    ctx->pc = 0x21c2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1432));
    // 0x21c2a4: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c2a8: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x21c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
    // 0x21c2ac: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c2b0: 0xac600038  sw          $zero, 0x38($v1)
    ctx->pc = 0x21c2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 0));
    // 0x21c2b4: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c2b8: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x21c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x21c2bc: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c2c0: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x21c2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x21c2c4: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x21c2c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21c2c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c2c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c2cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c2ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c2d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c2d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c2d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c2d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21c2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21c2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x21C2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C2E4u;
    // 0x21c2e4: 0x0  nop
    ctx->pc = 0x21c2e4u;
    // NOP
    // 0x21c2e8: 0x0  nop
    ctx->pc = 0x21c2e8u;
    // NOP
    // 0x21c2ec: 0x0  nop
    ctx->pc = 0x21c2ecu;
    // NOP
    ctx->pc = 0x21c2f0u;
}
