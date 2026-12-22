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

// Function: sub_001DC690
// Address: 0x1dc690 - 0x1dc740
void sub_001DC690_0x1dc690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC690_0x1dc690");
#endif

    switch (ctx->pc) {
        case 0x1dc6ccu: goto label_1dc6cc;
        case 0x1dc6dcu: goto label_1dc6dc;
        case 0x1dc6f0u: goto label_1dc6f0;
        case 0x1dc718u: goto label_1dc718;
        default: break;
    }

    ctx->pc = 0x1dc690u;

    // 0x1dc690: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dc690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dc694: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dc694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dc698: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc69c: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1dc69cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dc6a0: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1dc6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dc6a4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1dc6a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc6a8: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dc6a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc6ac: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dc6acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dc6b0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1dc6b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dc6b4: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1dc6b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc6b8: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1dc6b8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1dc6bc: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1dc6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1dc6c0: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1dc6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1dc6c4: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DC6C4u;
    SET_GPR_U32(ctx, 31, 0x1DC6CCu);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DC6C4u, 0x1DC6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6CCu;
label_1dc6cc:
    // 0x1dc6cc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dc6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dc6d0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1dc6d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc6d4: 0xc077dd8  jal         func_1DF760
    ctx->pc = 0x1DC6D4u;
    SET_GPR_U32(ctx, 31, 0x1DC6DCu);
    ctx->pc = 0x1DF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF760u, 0x1DC6D4u, 0x1DC6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6DCu;
label_1dc6dc:
    // 0x1dc6dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc6dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc6e0: 0x93a40030  lbu         $a0, 0x30($sp)
    ctx->pc = 0x1dc6e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc6e4: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x1dc6e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dc6e8: 0xc0771d0  jal         func_1DC740
    ctx->pc = 0x1DC6E8u;
    SET_GPR_U32(ctx, 31, 0x1DC6F0u);
    ctx->pc = 0x1DC740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC740u, 0x1DC6E8u, 0x1DC6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6F0u;
label_1dc6f0:
    // 0x1dc6f0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1dc6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc6f4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dc6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc6f8: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DC6F8u;
    {
        const bool branch_taken_0x1dc6f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dc6f8) {
            ctx->pc = 0x1DC724u;
            goto label_1dc724;
        }
    }
    ctx->pc = 0x1DC700u;
    // 0x1dc700: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1dc700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc704: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dc704u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dc708: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1dc708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dc70c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1dc70cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dc710: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1DC710u;
    SET_GPR_U32(ctx, 31, 0x1DC718u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1DC710u, 0x1DC718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC718u;
label_1dc718:
    // 0x1dc718: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1dc718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dc71c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dc71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc720: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1dc720u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1dc724:
    // 0x1dc724: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dc724u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc728: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc72c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1dc72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dc730: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC738u;
    // 0x1dc738: 0x0  nop
    ctx->pc = 0x1dc738u;
    // NOP
    // 0x1dc73c: 0x0  nop
    ctx->pc = 0x1dc73cu;
    // NOP
    ctx->pc = 0x1dc740u;
}
