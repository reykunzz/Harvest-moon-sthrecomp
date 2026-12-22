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

// Function: sub_0012C730
// Address: 0x12c730 - 0x12c7d0
void sub_0012C730_0x12c730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C730_0x12c730");
#endif

    switch (ctx->pc) {
        case 0x12c758u: goto label_12c758;
        case 0x12c77cu: goto label_12c77c;
        case 0x12c78cu: goto label_12c78c;
        case 0x12c798u: goto label_12c798;
        default: break;
    }

    ctx->pc = 0x12c730u;

    // 0x12c730: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12c730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12c734: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12c734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12c738: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x12c738u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x12c73c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x12c73cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x12c740: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x12c740u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x12c744: 0xa3a70030  sb          $a3, 0x30($sp)
    ctx->pc = 0x12c744u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 7));
    // 0x12c748: 0xa3a80038  sb          $t0, 0x38($sp)
    ctx->pc = 0x12c748u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 8));
    // 0x12c74c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c74cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c750: 0xc0432e8  jal         func_10CBA0
    ctx->pc = 0x12C750u;
    SET_GPR_U32(ctx, 31, 0x12C758u);
    ctx->pc = 0x10CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CBA0u, 0x12C750u, 0x12C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C758u;
label_12c758:
    // 0x12c758: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x12c758u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12c75c: 0xa3828790  sb          $v0, -0x7870($gp)
    ctx->pc = 0x12c75cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936464), (uint8_t)GPR_U32(ctx, 2));
    // 0x12c760: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x12c760u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12c764: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12c764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12c768: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C768u;
    {
        const bool branch_taken_0x12c768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c768) {
            ctx->pc = 0x12C78Cu;
            goto label_12c78c;
        }
    }
    ctx->pc = 0x12C770u;
    // 0x12c770: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12c770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c774: 0xc043564  jal         func_10D590
    ctx->pc = 0x12C774u;
    SET_GPR_U32(ctx, 31, 0x12C77Cu);
    ctx->pc = 0x10D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D590u, 0x12C774u, 0x12C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C77Cu;
label_12c77c:
    // 0x12c77c: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x12c77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c780: 0xaf838794  sw          $v1, -0x786C($gp)
    ctx->pc = 0x12c780u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936468), GPR_U32(ctx, 3));
    // 0x12c784: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12C784u;
    {
        const bool branch_taken_0x12c784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c784) {
            ctx->pc = 0x12C7A0u;
            goto label_12c7a0;
        }
    }
    ctx->pc = 0x12C78Cu;
label_12c78c:
    // 0x12c78c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x12c78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c790: 0xc043564  jal         func_10D590
    ctx->pc = 0x12C790u;
    SET_GPR_U32(ctx, 31, 0x12C798u);
    ctx->pc = 0x10D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D590u, 0x12C790u, 0x12C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C798u;
label_12c798:
    // 0x12c798: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x12c798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c79c: 0xaf838794  sw          $v1, -0x786C($gp)
    ctx->pc = 0x12c79cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936468), GPR_U32(ctx, 3));
label_12c7a0:
    // 0x12c7a0: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x12c7a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c7a4: 0xa383878c  sb          $v1, -0x7874($gp)
    ctx->pc = 0x12c7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936460), (uint8_t)GPR_U32(ctx, 3));
    // 0x12c7a8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x12c7a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12c7ac: 0xa383878d  sb          $v1, -0x7873($gp)
    ctx->pc = 0x12c7acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936461), (uint8_t)GPR_U32(ctx, 3));
    // 0x12c7b0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x12c7b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c7b4: 0xa383878e  sb          $v1, -0x7872($gp)
    ctx->pc = 0x12c7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936462), (uint8_t)GPR_U32(ctx, 3));
    // 0x12c7b8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x12c7b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12c7bc: 0xa383878f  sb          $v1, -0x7871($gp)
    ctx->pc = 0x12c7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936463), (uint8_t)GPR_U32(ctx, 3));
    // 0x12c7c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12c7c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c7c4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x12c7c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12c7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x12C7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C7D0u;
}
