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

// Function: sub_001DEB50
// Address: 0x1deb50 - 0x1dec20
void sub_001DEB50_0x1deb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEB50_0x1deb50");
#endif

    switch (ctx->pc) {
        case 0x1deb6cu: goto label_1deb6c;
        case 0x1debc8u: goto label_1debc8;
        default: break;
    }

    ctx->pc = 0x1deb50u;

    // 0x1deb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1deb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1deb54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1deb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1deb58: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1deb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1deb5c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1deb5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1deb60: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1deb60u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1deb64: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DEB64u;
    {
        const bool branch_taken_0x1deb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1deb64) {
            ctx->pc = 0x1DEBA0u;
            goto label_1deba0;
        }
    }
    ctx->pc = 0x1DEB6Cu;
label_1deb6c:
    // 0x1deb6c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1deb6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1deb70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1deb70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1deb74: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1deb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1deb78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1deb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1deb7c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1deb7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1deb80: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1deb80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1deb84: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1deb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1deb88: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DEB88u;
    {
        const bool branch_taken_0x1deb88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1deb88) {
            ctx->pc = 0x1DEBF0u;
            goto label_1debf0;
        }
    }
    ctx->pc = 0x1DEB90u;
    // 0x1deb90: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1deb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1deb94: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1deb94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1deb98: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1deb98u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1deb9c: 0x0  nop
    ctx->pc = 0x1deb9cu;
    // NOP
label_1deba0:
    // 0x1deba0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1deba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1deba4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1deba4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1deba8: 0x87a30018  lh          $v1, 0x18($sp)
    ctx->pc = 0x1deba8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1debac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1debacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1debb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1debb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1debb4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1debb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1debb8: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DEBB8u;
    {
        const bool branch_taken_0x1debb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1debb8) {
            ctx->pc = 0x1DEB6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deb6c;
        }
    }
    ctx->pc = 0x1DEBC0u;
    // 0x1debc0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DEBC0u;
    {
        const bool branch_taken_0x1debc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1debc0) {
            ctx->pc = 0x1DEBF0u;
            goto label_1debf0;
        }
    }
    ctx->pc = 0x1DEBC8u;
label_1debc8:
    // 0x1debc8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1debc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1debcc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1debccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1debd0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1debd0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1debd4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1debd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1debd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1debd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1debdc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1debdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1debe0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1debe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1debe4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1debe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1debe8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1debe8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1debec: 0x0  nop
    ctx->pc = 0x1debecu;
    // NOP
label_1debf0:
    // 0x1debf0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1debf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1debf4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1debf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1debf8: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x1debf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1debfc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1DEBFCu;
    {
        const bool branch_taken_0x1debfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1debfc) {
            ctx->pc = 0x1DEBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1debc8;
        }
    }
    ctx->pc = 0x1DEC04u;
    // 0x1dec04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dec04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dec08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1dec08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dec0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEC14u;
    // 0x1dec14: 0x0  nop
    ctx->pc = 0x1dec14u;
    // NOP
    // 0x1dec18: 0x0  nop
    ctx->pc = 0x1dec18u;
    // NOP
    // 0x1dec1c: 0x0  nop
    ctx->pc = 0x1dec1cu;
    // NOP
    ctx->pc = 0x1dec20u;
}
