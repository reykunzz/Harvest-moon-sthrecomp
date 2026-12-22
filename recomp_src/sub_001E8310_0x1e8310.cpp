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

// Function: sub_001E8310
// Address: 0x1e8310 - 0x1e83b0
void sub_001E8310_0x1e8310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8310_0x1e8310");
#endif

    switch (ctx->pc) {
        case 0x1e8320u: goto label_1e8320;
        case 0x1e8328u: goto label_1e8328;
        case 0x1e8350u: goto label_1e8350;
        case 0x1e8358u: goto label_1e8358;
        case 0x1e8398u: goto label_1e8398;
        default: break;
    }

    ctx->pc = 0x1e8310u;

    // 0x1e8310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8314: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8318: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E8318u;
    SET_GPR_U32(ctx, 31, 0x1E8320u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E8318u, 0x1E8320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8320u;
label_1e8320:
    // 0x1e8320: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1E8320u;
    SET_GPR_U32(ctx, 31, 0x1E8328u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1E8320u, 0x1E8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8328u;
label_1e8328:
    // 0x1e8328: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x1e8328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1e832c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e832cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8330: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e8330u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e8334: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8338: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x1e8338u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1e833c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E833Cu;
    {
        const bool branch_taken_0x1e833c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e833c) {
            ctx->pc = 0x1E8358u;
            goto label_1e8358;
        }
    }
    ctx->pc = 0x1E8344u;
    // 0x1e8344: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e8344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8348: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x1E8348u;
    SET_GPR_U32(ctx, 31, 0x1E8350u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x1E8348u, 0x1E8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8350u;
label_1e8350:
    // 0x1e8350: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E8350u;
    {
        const bool branch_taken_0x1e8350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8350) {
            ctx->pc = 0x1E8398u;
            goto label_1e8398;
        }
    }
    ctx->pc = 0x1E8358u;
label_1e8358:
    // 0x1e8358: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e835c: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1e835cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1e8360: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e8360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e8364: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e8364u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e8368: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E8368u;
    {
        const bool branch_taken_0x1e8368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8368) {
            ctx->pc = 0x1E8398u;
            goto label_1e8398;
        }
    }
    ctx->pc = 0x1E8370u;
    // 0x1e8370: 0x93838b10  lbu         $v1, -0x74F0($gp)
    ctx->pc = 0x1e8370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937360)));
    // 0x1e8374: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e8374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e8378: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e837c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E837Cu;
    {
        const bool branch_taken_0x1e837c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e837c) {
            ctx->pc = 0x1E8398u;
            goto label_1e8398;
        }
    }
    ctx->pc = 0x1E8384u;
    // 0x1e8384: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8388: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e838c: 0xa043002c  sb          $v1, 0x2C($v0)
    ctx->pc = 0x1e838cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e8390: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x1E8390u;
    SET_GPR_U32(ctx, 31, 0x1E8398u);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x1E8390u, 0x1E8398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8398u;
label_1e8398:
    // 0x1e8398: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8398u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e839c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e839cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e83a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E83A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E83A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E83A8u;
    // 0x1e83a8: 0x0  nop
    ctx->pc = 0x1e83a8u;
    // NOP
    // 0x1e83ac: 0x0  nop
    ctx->pc = 0x1e83acu;
    // NOP
    ctx->pc = 0x1e83b0u;
}
