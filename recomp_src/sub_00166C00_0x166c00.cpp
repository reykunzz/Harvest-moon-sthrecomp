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

// Function: sub_00166C00
// Address: 0x166c00 - 0x166d90
void sub_00166C00_0x166c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166C00_0x166c00");
#endif

    switch (ctx->pc) {
        case 0x166c18u: goto label_166c18;
        case 0x166c24u: goto label_166c24;
        case 0x166ce4u: goto label_166ce4;
        case 0x166d30u: goto label_166d30;
        case 0x166d64u: goto label_166d64;
        default: break;
    }

    ctx->pc = 0x166c00u;

    // 0x166c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166c04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x166c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x166c08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x166c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x166c0c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x166c0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166c10: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x166C10u;
    SET_GPR_U32(ctx, 31, 0x166C18u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x166C10u, 0x166C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166C18u;
label_166c18:
    // 0x166c18: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x166c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166c1c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x166C1Cu;
    {
        const bool branch_taken_0x166c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166c1c) {
            ctx->pc = 0x166D70u;
            goto label_166d70;
        }
    }
    ctx->pc = 0x166C24u;
label_166c24:
    // 0x166c24: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166c28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166c2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166c30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166c34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166c38: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x166c38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x166c3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x166c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166c40: 0x14830049  bne         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x166C40u;
    {
        const bool branch_taken_0x166c40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166c40) {
            ctx->pc = 0x166D68u;
            goto label_166d68;
        }
    }
    ctx->pc = 0x166C48u;
    // 0x166c48: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166c4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166c50: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166c54: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x166c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166c58: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x166c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x166c5c: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x166c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x166c60: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x166c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x166c64: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x166c64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x166c68: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166c68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166c6c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166c70: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166c74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166c78: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166c7c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x166c7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x166c80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x166c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166c84: 0x14830038  bne         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x166C84u;
    {
        const bool branch_taken_0x166c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166c84) {
            ctx->pc = 0x166D68u;
            goto label_166d68;
        }
    }
    ctx->pc = 0x166C8Cu;
    // 0x166c8c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166c90: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166c94: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166c98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166c9c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166ca0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x166ca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x166ca4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x166ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x166ca8: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x166CA8u;
    {
        const bool branch_taken_0x166ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166ca8) {
            ctx->pc = 0x166D68u;
            goto label_166d68;
        }
    }
    ctx->pc = 0x166CB0u;
    // 0x166cb0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166cb4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166cb8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166cbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166cc0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x166cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166cc4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x166cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x166cc8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x166cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x166ccc: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x166cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x166cd0: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x166CD0u;
    {
        const bool branch_taken_0x166cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166cd0) {
            ctx->pc = 0x166D68u;
            goto label_166d68;
        }
    }
    ctx->pc = 0x166CD8u;
    // 0x166cd8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x166cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166cdc: 0xc051a18  jal         func_146860
    ctx->pc = 0x166CDCu;
    SET_GPR_U32(ctx, 31, 0x166CE4u);
    ctx->pc = 0x146860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146860u, 0x166CDCu, 0x166CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166CE4u;
label_166ce4:
    // 0x166ce4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x166ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x166ce8: 0x16030011  bne         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x166CE8u;
    {
        const bool branch_taken_0x166ce8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x166ce8) {
            ctx->pc = 0x166D30u;
            goto label_166d30;
        }
    }
    ctx->pc = 0x166CF0u;
    // 0x166cf0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166cf4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x166cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166cf8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x166cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x166cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x166cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166d00: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x166D00u;
    {
        const bool branch_taken_0x166d00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166d00) {
            ctx->pc = 0x166D30u;
            goto label_166d30;
        }
    }
    ctx->pc = 0x166D08u;
    // 0x166d08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166d0c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x166d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166d10: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x166d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x166d14: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x166d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x166d18: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x166d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x166d1c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x166D1Cu;
    {
        const bool branch_taken_0x166d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166d1c) {
            ctx->pc = 0x166D30u;
            goto label_166d30;
        }
    }
    ctx->pc = 0x166D24u;
    // 0x166d24: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x166d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166d28: 0xc051af0  jal         func_146BC0
    ctx->pc = 0x166D28u;
    SET_GPR_U32(ctx, 31, 0x166D30u);
    ctx->pc = 0x146BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BC0u, 0x166D28u, 0x166D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166D30u;
label_166d30:
    // 0x166d30: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166d30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166d34: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166d38: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166d3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166d40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x166d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166d44: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x166d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x166d48: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x166d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x166d4c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x166d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x166d50: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x166D50u;
    {
        const bool branch_taken_0x166d50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166d50) {
            ctx->pc = 0x166D68u;
            goto label_166d68;
        }
    }
    ctx->pc = 0x166D58u;
    // 0x166d58: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x166d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166d5c: 0xc051af0  jal         func_146BC0
    ctx->pc = 0x166D5Cu;
    SET_GPR_U32(ctx, 31, 0x166D64u);
    ctx->pc = 0x146BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BC0u, 0x166D5Cu, 0x166D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166D64u;
label_166d64:
    // 0x166d64: 0x0  nop
    ctx->pc = 0x166d64u;
    // NOP
label_166d68:
    // 0x166d68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x166d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x166d6c: 0x0  nop
    ctx->pc = 0x166d6cu;
    // NOP
label_166d70:
    // 0x166d70: 0x2a030027  slti        $v1, $s0, 0x27
    ctx->pc = 0x166d70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x166d74: 0x1460ffab  bnez        $v1, . + 4 + (-0x55 << 2)
    ctx->pc = 0x166D74u;
    {
        const bool branch_taken_0x166d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x166d74) {
            ctx->pc = 0x166C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166c24;
        }
    }
    ctx->pc = 0x166D7Cu;
    // 0x166d7c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x166d7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166d80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166d84: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x166d84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x166d88: 0x3e00008  jr          $ra
    ctx->pc = 0x166D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166D90u;
}
