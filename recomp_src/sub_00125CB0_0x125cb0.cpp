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

// Function: sub_00125CB0
// Address: 0x125cb0 - 0x125de0
void sub_00125CB0_0x125cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125CB0_0x125cb0");
#endif

    switch (ctx->pc) {
        case 0x125d7cu: goto label_125d7c;
        case 0x125db8u: goto label_125db8;
        default: break;
    }

    ctx->pc = 0x125cb0u;

    // 0x125cb0: 0x8f8c8778  lw          $t4, -0x7888($gp)
    ctx->pc = 0x125cb0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125cb4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x125cb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125cb8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x125cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x125cbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x125cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125cc0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x125cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x125cc4: 0x6c6021  addu        $t4, $v1, $t4
    ctx->pc = 0x125cc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x125cc8: 0xad850010  sw          $a1, 0x10($t4)
    ctx->pc = 0x125cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 5));
    // 0x125ccc: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125cd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x125cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125cd4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125cd8: 0xaca60014  sw          $a2, 0x14($a1)
    ctx->pc = 0x125cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 6));
    // 0x125cdc: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125ce0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125ce4: 0xa4a7001c  sh          $a3, 0x1C($a1)
    ctx->pc = 0x125ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 7));
    // 0x125ce8: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125cec: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125cf0: 0xa4a8001e  sh          $t0, 0x1E($a1)
    ctx->pc = 0x125cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 8));
    // 0x125cf4: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125cf8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125cfc: 0xa0a90020  sb          $t1, 0x20($a1)
    ctx->pc = 0x125cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 9));
    // 0x125d00: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d04: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125d08: 0xacaa0018  sw          $t2, 0x18($a1)
    ctx->pc = 0x125d08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 10));
    // 0x125d0c: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d10: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125d14: 0xa0ab0021  sb          $t3, 0x21($a1)
    ctx->pc = 0x125d14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 33), (uint8_t)GPR_U32(ctx, 11));
    // 0x125d18: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d1c: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x125d1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125d20: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x125d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x125d24: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x125d24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x125d28: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d2c: 0x93a60008  lbu         $a2, 0x8($sp)
    ctx->pc = 0x125d2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125d30: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125d34: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x125d34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x125d38: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d3c: 0x93a60010  lbu         $a2, 0x10($sp)
    ctx->pc = 0x125d3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125d40: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125d44: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x125d44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x125d48: 0x8f858778  lw          $a1, -0x7888($gp)
    ctx->pc = 0x125d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d4c: 0x93a60018  lbu         $a2, 0x18($sp)
    ctx->pc = 0x125d4cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x125d50: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x125d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x125d54: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x125d54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x125d58: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x125d58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125d5c: 0x14a40007  bne         $a1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x125D5Cu;
    {
        const bool branch_taken_0x125d5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x125d5c) {
            ctx->pc = 0x125D7Cu;
            goto label_125d7c;
        }
    }
    ctx->pc = 0x125D64u;
    // 0x125d64: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x125d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d68: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x125d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125d6c: 0x90a40022  lbu         $a0, 0x22($a1)
    ctx->pc = 0x125d6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x125d70: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x125d70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x125d74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x125D74u;
    {
        const bool branch_taken_0x125d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D74u;
        // 0x125d78: 0xa0a40022  sb          $a0, 0x22($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 34), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d74) {
            ctx->pc = 0x125D90u;
            goto label_125d90;
        }
    }
    ctx->pc = 0x125D7Cu;
label_125d7c:
    // 0x125d7c: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x125d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125d80: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x125d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125d84: 0x90a40022  lbu         $a0, 0x22($a1)
    ctx->pc = 0x125d84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x125d88: 0x308400fe  andi        $a0, $a0, 0xFE
    ctx->pc = 0x125d88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)254);
    // 0x125d8c: 0xa0a40022  sb          $a0, 0x22($a1)
    ctx->pc = 0x125d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 34), (uint8_t)GPR_U32(ctx, 4));
label_125d90:
    // 0x125d90: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x125d90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x125d94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x125d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125d98: 0x14a40007  bne         $a1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x125D98u;
    {
        const bool branch_taken_0x125d98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x125d98) {
            ctx->pc = 0x125DB8u;
            goto label_125db8;
        }
    }
    ctx->pc = 0x125DA0u;
    // 0x125da0: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x125da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125da4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125da8: 0x90830022  lbu         $v1, 0x22($a0)
    ctx->pc = 0x125da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x125dac: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x125dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x125db0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x125DB0u;
    {
        const bool branch_taken_0x125db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DB0u;
        // 0x125db4: 0xa0830022  sb          $v1, 0x22($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 34), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125db0) {
            ctx->pc = 0x125DCCu;
            goto label_125dcc;
        }
    }
    ctx->pc = 0x125DB8u;
label_125db8:
    // 0x125db8: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x125db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125dbc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125dc0: 0x90830022  lbu         $v1, 0x22($a0)
    ctx->pc = 0x125dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x125dc4: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x125dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x125dc8: 0xa0830022  sb          $v1, 0x22($a0)
    ctx->pc = 0x125dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 34), (uint8_t)GPR_U32(ctx, 3));
label_125dcc:
    // 0x125dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x125DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125DD4u;
    // 0x125dd4: 0x0  nop
    ctx->pc = 0x125dd4u;
    // NOP
    // 0x125dd8: 0x0  nop
    ctx->pc = 0x125dd8u;
    // NOP
    // 0x125ddc: 0x0  nop
    ctx->pc = 0x125ddcu;
    // NOP
    ctx->pc = 0x125de0u;
}
