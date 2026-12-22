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

// Function: sub_001E6600
// Address: 0x1e6600 - 0x1e6730
void sub_001E6600_0x1e6600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6600_0x1e6600");
#endif

    switch (ctx->pc) {
        case 0x1e6610u: goto label_1e6610;
        case 0x1e6670u: goto label_1e6670;
        case 0x1e6688u: goto label_1e6688;
        case 0x1e6690u: goto label_1e6690;
        case 0x1e66b0u: goto label_1e66b0;
        case 0x1e66b8u: goto label_1e66b8;
        case 0x1e66d8u: goto label_1e66d8;
        case 0x1e66e0u: goto label_1e66e0;
        case 0x1e66f8u: goto label_1e66f8;
        case 0x1e6700u: goto label_1e6700;
        case 0x1e6708u: goto label_1e6708;
        default: break;
    }

    ctx->pc = 0x1e6600u;

    // 0x1e6600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6604: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6608: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E6608u;
    SET_GPR_U32(ctx, 31, 0x1E6610u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E6608u, 0x1E6610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6610u;
label_1e6610:
    // 0x1e6610: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6618: 0x1483003f  bne         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1E6618u;
    {
        const bool branch_taken_0x1e6618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e6618) {
            ctx->pc = 0x1E6718u;
            goto label_1e6718;
        }
    }
    ctx->pc = 0x1E6620u;
    // 0x1e6620: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6624: 0x8463003e  lh          $v1, 0x3E($v1)
    ctx->pc = 0x1e6624u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x1e6628: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e6628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e662c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e662cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e6630: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e6630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6634: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1E6634u;
    {
        const bool branch_taken_0x1e6634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6634) {
            ctx->pc = 0x1E6700u;
            goto label_1e6700;
        }
    }
    ctx->pc = 0x1E663Cu;
    // 0x1e663c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e663cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e6640: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E6640u;
    {
        const bool branch_taken_0x1e6640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6640) {
            ctx->pc = 0x1E66E0u;
            goto label_1e66e0;
        }
    }
    ctx->pc = 0x1E6648u;
    // 0x1e6648: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e6648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e664c: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E664Cu;
    {
        const bool branch_taken_0x1e664c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e664c) {
            ctx->pc = 0x1E66B8u;
            goto label_1e66b8;
        }
    }
    ctx->pc = 0x1E6654u;
    // 0x1e6654: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6658: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E6658u;
    {
        const bool branch_taken_0x1e6658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6658) {
            ctx->pc = 0x1E6690u;
            goto label_1e6690;
        }
    }
    ctx->pc = 0x1E6660u;
    // 0x1e6660: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6660u;
    {
        const bool branch_taken_0x1e6660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6660) {
            ctx->pc = 0x1E6670u;
            goto label_1e6670;
        }
    }
    ctx->pc = 0x1E6668u;
    // 0x1e6668: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1E6668u;
    {
        const bool branch_taken_0x1e6668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6668) {
            ctx->pc = 0x1E6708u;
            goto label_1e6708;
        }
    }
    ctx->pc = 0x1E6670u;
label_1e6670:
    // 0x1e6670: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6674: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6678: 0x24640040  addiu       $a0, $v1, 0x40
    ctx->pc = 0x1e6678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1e667c: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x1e667cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1e6680: 0xc07f6b0  jal         func_1FDAC0
    ctx->pc = 0x1E6680u;
    SET_GPR_U32(ctx, 31, 0x1E6688u);
    ctx->pc = 0x1FDAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDAC0u, 0x1E6680u, 0x1E6688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6688u;
label_1e6688:
    // 0x1e6688: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E6688u;
    {
        const bool branch_taken_0x1e6688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6688) {
            ctx->pc = 0x1E6708u;
            goto label_1e6708;
        }
    }
    ctx->pc = 0x1E6690u;
label_1e6690:
    // 0x1e6690: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e6690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6694: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6698: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e669c: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1e669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1e66a0: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x1e66a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x1e66a4: 0x8c460048  lw          $a2, 0x48($v0)
    ctx->pc = 0x1e66a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1e66a8: 0xc07f6c0  jal         func_1FDB00
    ctx->pc = 0x1E66A8u;
    SET_GPR_U32(ctx, 31, 0x1E66B0u);
    ctx->pc = 0x1FDB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB00u, 0x1E66A8u, 0x1E66B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66B0u;
label_1e66b0:
    // 0x1e66b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E66B0u;
    {
        const bool branch_taken_0x1e66b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e66b0) {
            ctx->pc = 0x1E6708u;
            goto label_1e6708;
        }
    }
    ctx->pc = 0x1E66B8u;
label_1e66b8:
    // 0x1e66b8: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e66b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e66bc: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e66bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e66c0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e66c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e66c4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1e66c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1e66c8: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x1e66c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x1e66cc: 0x8c460048  lw          $a2, 0x48($v0)
    ctx->pc = 0x1e66ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1e66d0: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1E66D0u;
    SET_GPR_U32(ctx, 31, 0x1E66D8u);
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1E66D0u, 0x1E66D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66D8u;
label_1e66d8:
    // 0x1e66d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E66D8u;
    {
        const bool branch_taken_0x1e66d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e66d8) {
            ctx->pc = 0x1E6708u;
            goto label_1e6708;
        }
    }
    ctx->pc = 0x1E66E0u;
label_1e66e0:
    // 0x1e66e0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e66e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e66e4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e66e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e66e8: 0x24640040  addiu       $a0, $v1, 0x40
    ctx->pc = 0x1e66e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1e66ec: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x1e66ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1e66f0: 0xc07f6e8  jal         func_1FDBA0
    ctx->pc = 0x1E66F0u;
    SET_GPR_U32(ctx, 31, 0x1E66F8u);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x1E66F0u, 0x1E66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66F8u;
label_1e66f8:
    // 0x1e66f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E66F8u;
    {
        const bool branch_taken_0x1e66f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e66f8) {
            ctx->pc = 0x1E6708u;
            goto label_1e6708;
        }
    }
    ctx->pc = 0x1E6700u;
label_1e6700:
    // 0x1e6700: 0xc07a004  jal         func_1E8010
    ctx->pc = 0x1E6700u;
    SET_GPR_U32(ctx, 31, 0x1E6708u);
    ctx->pc = 0x1E8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8010u, 0x1E6700u, 0x1E6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6708u;
label_1e6708:
    // 0x1e6708: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e670c: 0x8464003c  lh          $a0, 0x3C($v1)
    ctx->pc = 0x1e670cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x1e6710: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6714: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e6714u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e6718:
    // 0x1e6718: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e6718u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e671c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e671cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6720: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6728u;
    // 0x1e6728: 0x0  nop
    ctx->pc = 0x1e6728u;
    // NOP
    // 0x1e672c: 0x0  nop
    ctx->pc = 0x1e672cu;
    // NOP
    ctx->pc = 0x1e6730u;
}
