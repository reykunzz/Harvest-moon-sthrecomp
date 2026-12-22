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

// Function: sub_001CEFA0
// Address: 0x1cefa0 - 0x1cf030
void sub_001CEFA0_0x1cefa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEFA0_0x1cefa0");
#endif

    switch (ctx->pc) {
        case 0x1cefb0u: goto label_1cefb0;
        case 0x1cf010u: goto label_1cf010;
        case 0x1cf01cu: goto label_1cf01c;
        default: break;
    }

    ctx->pc = 0x1cefa0u;

    // 0x1cefa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cefa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cefa4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cefa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cefa8: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x1CEFA8u;
    SET_GPR_U32(ctx, 31, 0x1CEFB0u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x1CEFA8u, 0x1CEFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEFB0u;
label_1cefb0:
    // 0x1cefb0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CEFB0u;
    {
        const bool branch_taken_0x1cefb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cefb0) {
            ctx->pc = 0x1CF01Cu;
            goto label_1cf01c;
        }
    }
    ctx->pc = 0x1CEFB8u;
    // 0x1cefb8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cefb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cefbc: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x1cefbcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1cefc0: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cefc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cefc4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cefc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cefc8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cefc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cefcc: 0x90630010  lbu         $v1, 0x10($v1)
    ctx->pc = 0x1cefccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cefd0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cefd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cefd4: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CEFD4u;
    {
        const bool branch_taken_0x1cefd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cefd4) {
            ctx->pc = 0x1CF01Cu;
            goto label_1cf01c;
        }
    }
    ctx->pc = 0x1CEFDCu;
    // 0x1cefdc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1cefdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cefe0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cefe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cefe4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cefe4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cefe8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cefe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cefec: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1cefecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ceff0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ceff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ceff4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x1ceff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1ceff8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1ceff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ceffc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ceffcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf000: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x1cf000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x1cf004: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1cf004u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf008: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1CF008u;
    SET_GPR_U32(ctx, 31, 0x1CF010u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1CF008u, 0x1CF010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF010u;
label_1cf010:
    // 0x1cf010: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1cf010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1cf014: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1CF014u;
    SET_GPR_U32(ctx, 31, 0x1CF01Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1CF014u, 0x1CF01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF01Cu;
label_1cf01c:
    // 0x1cf01c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf01cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf020: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf024: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF02Cu;
    // 0x1cf02c: 0x0  nop
    ctx->pc = 0x1cf02cu;
    // NOP
    ctx->pc = 0x1cf030u;
}
