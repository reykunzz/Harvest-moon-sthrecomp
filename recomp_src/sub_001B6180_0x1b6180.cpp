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

// Function: sub_001B6180
// Address: 0x1b6180 - 0x1b6240
void sub_001B6180_0x1b6180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6180_0x1b6180");
#endif

    switch (ctx->pc) {
        case 0x1b6218u: goto label_1b6218;
        case 0x1b6224u: goto label_1b6224;
        default: break;
    }

    ctx->pc = 0x1b6180u;

    // 0x1b6180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6184: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6188: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1b6188u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b618c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b618cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6190: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1b6190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6194: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b6194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6198: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x1b6198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1b619c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B619Cu;
    {
        const bool branch_taken_0x1b619c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b619c) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61A4u;
    // 0x1b61a4: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x1b61a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1b61a8: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B61A8u;
    {
        const bool branch_taken_0x1b61a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61a8) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61B0u;
    // 0x1b61b0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1b61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1b61b4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B61B4u;
    {
        const bool branch_taken_0x1b61b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61b4) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61BCu;
    // 0x1b61bc: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x1b61bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1b61c0: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B61C0u;
    {
        const bool branch_taken_0x1b61c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61c0) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61C8u;
    // 0x1b61c8: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x1b61c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1b61cc: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B61CCu;
    {
        const bool branch_taken_0x1b61cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61cc) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61D4u;
    // 0x1b61d4: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x1b61d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x1b61d8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B61D8u;
    {
        const bool branch_taken_0x1b61d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61d8) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61E0u;
    // 0x1b61e0: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x1b61e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1b61e4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B61E4u;
    {
        const bool branch_taken_0x1b61e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61e4) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61ECu;
    // 0x1b61ec: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x1b61ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1b61f0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B61F0u;
    {
        const bool branch_taken_0x1b61f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61f0) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B61F8u;
    // 0x1b61f8: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x1b61f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1b61fc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B61FCu;
    {
        const bool branch_taken_0x1b61fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b61fc) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B6204u;
    // 0x1b6204: 0x2402006e  addiu       $v0, $zero, 0x6E
    ctx->pc = 0x1b6204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1b6208: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6208u;
    {
        const bool branch_taken_0x1b6208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b6208) {
            ctx->pc = 0x1B6218u;
            goto label_1b6218;
        }
    }
    ctx->pc = 0x1B6210u;
    // 0x1b6210: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6210u;
    {
        const bool branch_taken_0x1b6210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6210) {
            ctx->pc = 0x1B6224u;
            goto label_1b6224;
        }
    }
    ctx->pc = 0x1B6218u;
label_1b6218:
    // 0x1b6218: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b6218u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b621c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B621Cu;
    {
        const bool branch_taken_0x1b621c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b621c) {
            ctx->pc = 0x1B622Cu;
            goto label_1b622c;
        }
    }
    ctx->pc = 0x1B6224u;
label_1b6224:
    // 0x1b6224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6228: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1b6228u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1b622c:
    // 0x1b622c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1b622cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1b6230: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6234: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b6234u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6238: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6240u;
}
