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

// Function: sub_00215700
// Address: 0x215700 - 0x2157b0
void sub_00215700_0x215700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215700_0x215700");
#endif

    switch (ctx->pc) {
        case 0x215720u: goto label_215720;
        case 0x215784u: goto label_215784;
        case 0x21578cu: goto label_21578c;
        default: break;
    }

    ctx->pc = 0x215700u;

    // 0x215700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215704: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x215704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x215708: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x215708u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x21570c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x21570cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x215710: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215710u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x215714: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x215714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x215718: 0xc04b848  jal         func_12E120
    ctx->pc = 0x215718u;
    SET_GPR_U32(ctx, 31, 0x215720u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x215718u, 0x215720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215720u;
label_215720:
    // 0x215720: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x215720u;
    {
        const bool branch_taken_0x215720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215720) {
            ctx->pc = 0x215798u;
            goto label_215798;
        }
    }
    ctx->pc = 0x215728u;
    // 0x215728: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x215728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x21572c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21572cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x215730: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x215734: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215734u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x215738: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x215738u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21573c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21573cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x215740: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215740u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x215744: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x215744u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x215748: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x215748u;
    {
        const bool branch_taken_0x215748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215748) {
            ctx->pc = 0x215798u;
            goto label_215798;
        }
    }
    ctx->pc = 0x215750u;
    // 0x215750: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x215750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x215754: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x215754u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x215758: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21575c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21575cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x215760: 0x87a30018  lh          $v1, 0x18($sp)
    ctx->pc = 0x215760u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215764: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x215768: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215768u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21576c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x21576cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x215770: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x215770u;
    {
        const bool branch_taken_0x215770 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215770) {
            ctx->pc = 0x215798u;
            goto label_215798;
        }
    }
    ctx->pc = 0x215778u;
    // 0x215778: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21577c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x21577Cu;
    SET_GPR_U32(ctx, 31, 0x215784u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x21577Cu, 0x215784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215784u;
label_215784:
    // 0x215784: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x215784u;
    SET_GPR_U32(ctx, 31, 0x21578Cu);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x215784u, 0x21578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21578Cu;
label_21578c:
    // 0x21578c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21578cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x215790: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x215790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x215794: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x215794u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_215798:
    // 0x215798: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x215798u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21579c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21579cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2157a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2157A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2157A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2157A8u;
    // 0x2157a8: 0x0  nop
    ctx->pc = 0x2157a8u;
    // NOP
    // 0x2157ac: 0x0  nop
    ctx->pc = 0x2157acu;
    // NOP
    ctx->pc = 0x2157b0u;
}
