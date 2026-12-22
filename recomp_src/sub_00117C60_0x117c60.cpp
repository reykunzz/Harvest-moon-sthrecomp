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

// Function: sub_00117C60
// Address: 0x117c60 - 0x117ce0
void sub_00117C60_0x117c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117C60_0x117c60");
#endif

    switch (ctx->pc) {
        case 0x117ca0u: goto label_117ca0;
        case 0x117cc0u: goto label_117cc0;
        default: break;
    }

    ctx->pc = 0x117c60u;

    // 0x117c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x117c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x117c64: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x117c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x117c68: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x117c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117c6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x117c6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117c74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x117c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x117c78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c7c: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x117c7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x117c80: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x117c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x117c84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x117C84u;
    {
        const bool branch_taken_0x117c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117C84u;
        // 0x117c88: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117c84) {
            ctx->pc = 0x117CA0u;
            goto label_117ca0;
        }
    }
    ctx->pc = 0x117C8Cu;
    // 0x117c8c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x117c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x117c90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x117c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c94: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x117c94u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x117c98: 0xc0456a2  jal         func_115A88
    ctx->pc = 0x117C98u;
    SET_GPR_U32(ctx, 31, 0x117CA0u);
    ctx->pc = 0x117C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C98u;
    // 0x117c9c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115A88u, 0x117C98u, 0x117CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117CA0u;
label_117ca0:
    // 0x117ca0: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x117ca0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x117ca4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x117ca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ca8: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x117ca8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x117cac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x117cacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cb0: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x117cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x117cb4: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x117cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x117cb8: 0xc0466f8  jal         func_119BE0
    ctx->pc = 0x117CB8u;
    SET_GPR_U32(ctx, 31, 0x117CC0u);
    ctx->pc = 0x117CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117CB8u;
    // 0x117cbc: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BE0u, 0x117CB8u, 0x117CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117CC0u;
label_117cc0:
    // 0x117cc0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x117cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117cc4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x117cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x117cc8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x117cc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x117ccc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x117cccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117cd0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x117cd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117cd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117cd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x117CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117CD8u;
        // 0x117cdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117CE0u;
}
