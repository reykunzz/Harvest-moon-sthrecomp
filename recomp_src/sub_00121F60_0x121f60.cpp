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

// Function: sub_00121F60
// Address: 0x121f60 - 0x122020
void sub_00121F60_0x121f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121F60_0x121f60");
#endif

    switch (ctx->pc) {
        case 0x122004u: goto label_122004;
        default: break;
    }

    ctx->pc = 0x121f60u;

    // 0x121f60: 0x94870028  lhu         $a3, 0x28($a0)
    ctx->pc = 0x121f60u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x121f64: 0x8c86006c  lw          $a2, 0x6C($a0)
    ctx->pc = 0x121f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x121f68: 0x8c83005c  lw          $v1, 0x5C($a0)
    ctx->pc = 0x121f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x121f6c: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x121f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x121f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x121f74: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121f78: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x121f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x121f7c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x121f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x121f80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x121f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x121f84: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x121f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x121f88: 0xac83005c  sw          $v1, 0x5C($a0)
    ctx->pc = 0x121f88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
    // 0x121f8c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x121f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x121f90: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x121f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x121f94: 0x97a3000c  lhu         $v1, 0xC($sp)
    ctx->pc = 0x121f94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x121f98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x121f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x121f9c: 0xa4230e80  sh          $v1, 0xE80($at)
    ctx->pc = 0x121f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 3712), (uint16_t)GPR_U32(ctx, 3));
    // 0x121fa0: 0x93a3000e  lbu         $v1, 0xE($sp)
    ctx->pc = 0x121fa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x121fa4: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121fa8: 0xa0230e82  sb          $v1, 0xE82($at)
    ctx->pc = 0x121fa8u;
    runtime->Store8(rdram, ctx, 0x70000E82u, (uint8_t)GPR_U32(ctx, 3));
    // 0x121fac: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121fb0: 0x94250e80  lhu         $a1, 0xE80($at)
    ctx->pc = 0x121fb0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)runtime->Load16(rdram, ctx, 0x70000E80u));
    // 0x121fb4: 0x9483008e  lhu         $v1, 0x8E($a0)
    ctx->pc = 0x121fb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 142)));
    // 0x121fb8: 0x8c86005c  lw          $a2, 0x5C($a0)
    ctx->pc = 0x121fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x121fbc: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x121fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x121fc0: 0x54c30015  bnel        $a2, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x121FC0u;
    {
        const bool branch_taken_0x121fc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x121fc0) {
            ctx->pc = 0x121FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121FC0u;
            // 0x121fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122018u;
            goto label_122018;
        }
    }
    ctx->pc = 0x121FC8u;
    // 0x121fc8: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121fcc: 0x90230e82  lbu         $v1, 0xE82($at)
    ctx->pc = 0x121fccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)runtime->Load8(rdram, ctx, 0x70000E82u));
    // 0x121fd0: 0xa0830088  sb          $v1, 0x88($a0)
    ctx->pc = 0x121fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 136), (uint8_t)GPR_U32(ctx, 3));
    // 0x121fd4: 0x94830028  lhu         $v1, 0x28($a0)
    ctx->pc = 0x121fd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x121fd8: 0x8c85006c  lw          $a1, 0x6C($a0)
    ctx->pc = 0x121fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x121fdc: 0x9486002a  lhu         $a2, 0x2A($a0)
    ctx->pc = 0x121fdcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x121fe0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x121fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x121fe4: 0x10c30007  beq         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x121FE4u;
    {
        const bool branch_taken_0x121fe4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x121fe4) {
            ctx->pc = 0x122004u;
            goto label_122004;
        }
    }
    ctx->pc = 0x121FECu;
    // 0x121fec: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x121fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x121ff0: 0xac83006c  sw          $v1, 0x6C($a0)
    ctx->pc = 0x121ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 3));
    // 0x121ff4: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x121ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x121ff8: 0x94230e80  lhu         $v1, 0xE80($at)
    ctx->pc = 0x121ff8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)runtime->Load16(rdram, ctx, 0x70000E80u));
    // 0x121ffc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x121FFCu;
    {
        const bool branch_taken_0x121ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FFCu;
        // 0x122000: 0xa483008e  sh          $v1, 0x8E($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 142), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ffc) {
            ctx->pc = 0x122010u;
            goto label_122010;
        }
    }
    ctx->pc = 0x122004u;
label_122004:
    // 0x122004: 0x94830094  lhu         $v1, 0x94($a0)
    ctx->pc = 0x122004u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x122008: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x122008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x12200c: 0xa4830094  sh          $v1, 0x94($a0)
    ctx->pc = 0x12200cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 148), (uint16_t)GPR_U32(ctx, 3));
label_122010:
    // 0x122010: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x122010u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x122014: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x122014u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_122018:
    // 0x122018: 0x3e00008  jr          $ra
    ctx->pc = 0x122018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122020u;
}
