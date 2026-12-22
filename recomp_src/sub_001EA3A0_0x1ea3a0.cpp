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

// Function: sub_001EA3A0
// Address: 0x1ea3a0 - 0x1ea490
void sub_001EA3A0_0x1ea3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA3A0_0x1ea3a0");
#endif

    switch (ctx->pc) {
        case 0x1ea428u: goto label_1ea428;
        case 0x1ea450u: goto label_1ea450;
        case 0x1ea47cu: goto label_1ea47c;
        default: break;
    }

    ctx->pc = 0x1ea3a0u;

    // 0x1ea3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea3a4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ea3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ea3a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea3ac: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea3b0: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1ea3b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ea3b4: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1ea3b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea3b8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ea3b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ea3bc: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea3c0: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ea3c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ea3c4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ea3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea3c8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea3c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea3cc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1ea3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ea3d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ea3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea3d4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1ea3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ea3d8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ea3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ea3dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea3e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ea3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ea3e4: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea3e8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ea3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ea3ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea3f0: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1ea3f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1ea3f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ea3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea3f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ea3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ea3fc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA3FCu;
    {
        const bool branch_taken_0x1ea3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ea3fc) {
            ctx->pc = 0x1EA41Cu;
            goto label_1ea41c;
        }
    }
    ctx->pc = 0x1EA404u;
    // 0x1ea404: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ea404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ea408: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea40c: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x1ea40cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ea410: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1ea410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ea414: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea418: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x1ea418u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
label_1ea41c:
    // 0x1ea41c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ea41cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea420: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1EA420u;
    {
        const bool branch_taken_0x1ea420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea420) {
            ctx->pc = 0x1EA460u;
            goto label_1ea460;
        }
    }
    ctx->pc = 0x1EA428u;
label_1ea428:
    // 0x1ea428: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ea428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ea42c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ea42cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ea430: 0x2443000f  addiu       $v1, $v0, 0xF
    ctx->pc = 0x1ea430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1ea434: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea438: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ea438u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ea43c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea440: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ea440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea444: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ea444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ea448: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1EA448u;
    SET_GPR_U32(ctx, 31, 0x1EA450u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1EA448u, 0x1EA450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA450u;
label_1ea450:
    // 0x1ea450: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1ea450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ea454: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1ea454u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ea458: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ea458u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ea45c: 0x0  nop
    ctx->pc = 0x1ea45cu;
    // NOP
label_1ea460:
    // 0x1ea460: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ea460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ea464: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ea464u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ea468: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1ea468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ea46c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EA46Cu;
    {
        const bool branch_taken_0x1ea46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea46c) {
            ctx->pc = 0x1EA428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea428;
        }
    }
    ctx->pc = 0x1EA474u;
    // 0x1ea474: 0xc07a5c8  jal         func_1E9720
    ctx->pc = 0x1EA474u;
    SET_GPR_U32(ctx, 31, 0x1EA47Cu);
    ctx->pc = 0x1E9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9720u, 0x1EA474u, 0x1EA47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA47Cu;
label_1ea47c:
    // 0x1ea47c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ea47cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea480: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea484: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ea484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea488: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA490u;
}
