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

// Function: sub_001C1110
// Address: 0x1c1110 - 0x1c1220
void sub_001C1110_0x1c1110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1110_0x1c1110");
#endif

    switch (ctx->pc) {
        case 0x1c1194u: goto label_1c1194;
        case 0x1c11ecu: goto label_1c11ec;
        default: break;
    }

    ctx->pc = 0x1c1110u;

    // 0x1c1110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1114: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c1114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c1118: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c1118u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c111c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c111cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1120: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c1120u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c1124: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1c1124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c1128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c112c: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C112Cu;
    {
        const bool branch_taken_0x1c112c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c112c) {
            ctx->pc = 0x1C1194u;
            goto label_1c1194;
        }
    }
    ctx->pc = 0x1C1134u;
    // 0x1c1134: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1138: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c1138u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c113c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1c113cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1c1140: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c1140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1144: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1c1144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1c1148: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1C1148u;
    {
        const bool branch_taken_0x1c1148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1148) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C1150u;
    // 0x1c1150: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c1150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c1154: 0x8c225050  lw          $v0, 0x5050($at)
    ctx->pc = 0x1c1154u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835050u));
    // 0x1c1158: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x1c1158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1c115c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1c115cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c1160: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1C1160u;
    {
        const bool branch_taken_0x1c1160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1160) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C1168u;
    // 0x1c1168: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c1168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c116c: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c116cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c1170: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1c1170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1c1174: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c1174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1178: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1c1178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1c117c: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C117Cu;
    {
        const bool branch_taken_0x1c117c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c117c) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C1184u;
    // 0x1c1184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1188: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c1188u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c118c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1C118Cu;
    {
        const bool branch_taken_0x1c118c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c118c) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C1194u;
label_1c1194:
    // 0x1c1194: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1198: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c1198u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c119c: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1c119cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1c11a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c11a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c11a4: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1c11a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1c11a8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C11A8u;
    {
        const bool branch_taken_0x1c11a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c11a8) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C11B0u;
    // 0x1c11b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c11b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c11b4: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c11b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c11b8: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1c11b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1c11bc: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1c11bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1c11c0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C11C0u;
    {
        const bool branch_taken_0x1c11c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c11c0) {
            ctx->pc = 0x1C11ECu;
            goto label_1c11ec;
        }
    }
    ctx->pc = 0x1C11C8u;
    // 0x1c11c8: 0x93828938  lbu         $v0, -0x76C8($gp)
    ctx->pc = 0x1c11c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936888)));
    // 0x1c11cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c11ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c11d0: 0x2842001f  slti        $v0, $v0, 0x1F
    ctx->pc = 0x1c11d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1c11d4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C11D4u;
    {
        const bool branch_taken_0x1c11d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c11d4) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C11DCu;
    // 0x1c11dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c11dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c11e0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c11e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c11e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C11E4u;
    {
        const bool branch_taken_0x1c11e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c11e4) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C11ECu;
label_1c11ec:
    // 0x1c11ec: 0x9382893c  lbu         $v0, -0x76C4($gp)
    ctx->pc = 0x1c11ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936892)));
    // 0x1c11f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c11f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c11f4: 0x2842001f  slti        $v0, $v0, 0x1F
    ctx->pc = 0x1c11f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1c11f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C11F8u;
    {
        const bool branch_taken_0x1c11f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c11f8) {
            ctx->pc = 0x1C1208u;
            goto label_1c1208;
        }
    }
    ctx->pc = 0x1C1200u;
    // 0x1c1200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1204: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c1204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c1208:
    // 0x1c1208: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1c1208u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c120c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c120cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1210: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c1210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c1214: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C121Cu;
    // 0x1c121c: 0x0  nop
    ctx->pc = 0x1c121cu;
    // NOP
    ctx->pc = 0x1c1220u;
}
