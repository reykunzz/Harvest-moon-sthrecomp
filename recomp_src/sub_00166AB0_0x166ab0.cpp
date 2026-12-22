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

// Function: sub_00166AB0
// Address: 0x166ab0 - 0x166bd0
void sub_00166AB0_0x166ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166AB0_0x166ab0");
#endif

    switch (ctx->pc) {
        case 0x166ac8u: goto label_166ac8;
        case 0x166ad4u: goto label_166ad4;
        case 0x166ae0u: goto label_166ae0;
        case 0x166aecu: goto label_166aec;
        case 0x166ba4u: goto label_166ba4;
        default: break;
    }

    ctx->pc = 0x166ab0u;

    // 0x166ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166ab4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x166ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x166ab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x166ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x166abc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x166abcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166ac0: 0xc0584c4  jal         func_161310
    ctx->pc = 0x166AC0u;
    SET_GPR_U32(ctx, 31, 0x166AC8u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x166AC0u, 0x166AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AC8u;
label_166ac8:
    // 0x166ac8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x166ac8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166acc: 0xc049994  jal         func_126650
    ctx->pc = 0x166ACCu;
    SET_GPR_U32(ctx, 31, 0x166AD4u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x166ACCu, 0x166AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AD4u;
label_166ad4:
    // 0x166ad4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x166ad4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166ad8: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x166AD8u;
    SET_GPR_U32(ctx, 31, 0x166AE0u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x166AD8u, 0x166AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AE0u;
label_166ae0:
    // 0x166ae0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x166ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166ae4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x166AE4u;
    {
        const bool branch_taken_0x166ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166ae4) {
            ctx->pc = 0x166BB0u;
            goto label_166bb0;
        }
    }
    ctx->pc = 0x166AECu;
label_166aec:
    // 0x166aec: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166aecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166af0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166af4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166af8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166afc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166b00: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x166b00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x166b04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x166b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166b08: 0x14830027  bne         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x166B08u;
    {
        const bool branch_taken_0x166b08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166b08) {
            ctx->pc = 0x166BA8u;
            goto label_166ba8;
        }
    }
    ctx->pc = 0x166B10u;
    // 0x166b10: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166b10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166b14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166b18: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166b1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166b20: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166b24: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x166b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x166b28: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x166b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x166b2c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x166B2Cu;
    {
        const bool branch_taken_0x166b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166b2c) {
            ctx->pc = 0x166BA8u;
            goto label_166ba8;
        }
    }
    ctx->pc = 0x166B34u;
    // 0x166b34: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166b38: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166b3c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166b40: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x166b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166b44: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x166b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x166b48: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x166b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x166b4c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x166b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x166b50: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166b50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166b54: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166b58: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166b5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166b60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166b64: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x166b64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x166b68: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x166b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166b6c: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x166B6Cu;
    {
        const bool branch_taken_0x166b6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166b6c) {
            ctx->pc = 0x166BA8u;
            goto label_166ba8;
        }
    }
    ctx->pc = 0x166B74u;
    // 0x166b74: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166b78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166b7c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166b80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166b84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166b88: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x166b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x166b8c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x166b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x166b90: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x166B90u;
    {
        const bool branch_taken_0x166b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166b90) {
            ctx->pc = 0x166BA8u;
            goto label_166ba8;
        }
    }
    ctx->pc = 0x166B98u;
    // 0x166b98: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x166b98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166b9c: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x166B9Cu;
    SET_GPR_U32(ctx, 31, 0x166BA4u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x166B9Cu, 0x166BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BA4u;
label_166ba4:
    // 0x166ba4: 0x0  nop
    ctx->pc = 0x166ba4u;
    // NOP
label_166ba8:
    // 0x166ba8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x166ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x166bac: 0x0  nop
    ctx->pc = 0x166bacu;
    // NOP
label_166bb0:
    // 0x166bb0: 0x2a030027  slti        $v1, $s0, 0x27
    ctx->pc = 0x166bb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x166bb4: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x166BB4u;
    {
        const bool branch_taken_0x166bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x166bb4) {
            ctx->pc = 0x166AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166aec;
        }
    }
    ctx->pc = 0x166BBCu;
    // 0x166bbc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x166bbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166bc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166bc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166bc4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x166bc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x166bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x166BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166BD0u;
}
