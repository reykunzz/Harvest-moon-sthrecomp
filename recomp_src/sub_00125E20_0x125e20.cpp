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

// Function: sub_00125E20
// Address: 0x125e20 - 0x125fb0
void sub_00125E20_0x125e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125E20_0x125e20");
#endif

    switch (ctx->pc) {
        case 0x125e3cu: goto label_125e3c;
        case 0x125e64u: goto label_125e64;
        case 0x125ea4u: goto label_125ea4;
        case 0x125ed8u: goto label_125ed8;
        case 0x125f0cu: goto label_125f0c;
        case 0x125f44u: goto label_125f44;
        case 0x125f5cu: goto label_125f5c;
        case 0x125f84u: goto label_125f84;
        default: break;
    }

    ctx->pc = 0x125e20u;

    // 0x125e20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x125e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x125e24: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x125e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x125e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125e2c: 0x71008e28  paddub      $s1, $t0, $zero
    ctx->pc = 0x125e2cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x125e30: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x125e30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125e34: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x125e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125e38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_125e3c:
    // 0x125e3c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x125e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x125e40: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x125e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x125e44: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x125e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x125e48: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x125e48u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x125e4c: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x125e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x125e50: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x125e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x125e54: 0x1d00fff9  bgtz        $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125E54u;
    {
        const bool branch_taken_0x125e54 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x125E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E54u;
        // 0x125e58: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e54) {
            ctx->pc = 0x125E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125e3c;
        }
    }
    ctx->pc = 0x125E5Cu;
    // 0x125e5c: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x125e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x125e60: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x125e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_125e64:
    // 0x125e64: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x125e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x125e68: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x125e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x125e6c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x125e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x125e70: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x125e70u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x125e74: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x125e74u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x125e78: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x125e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x125e7c: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125E7Cu;
    {
        const bool branch_taken_0x125e7c = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x125E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E7Cu;
        // 0x125e80: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e7c) {
            ctx->pc = 0x125E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125e64;
        }
    }
    ctx->pc = 0x125E84u;
    // 0x125e84: 0x8f868778  lw          $a2, -0x7888($gp)
    ctx->pc = 0x125e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125e88: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x125e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125e8c: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x125e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x125e90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x125e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x125e94: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x125e94u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x125e98: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x125e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x125e9c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x125e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125ea0: 0x244600b0  addiu       $a2, $v0, 0xB0
    ctx->pc = 0x125ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
label_125ea4:
    // 0x125ea4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x125ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x125ea8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x125ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x125eac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x125eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x125eb0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x125eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x125eb4: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x125eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x125eb8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x125eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x125ebc: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125EBCu;
    {
        const bool branch_taken_0x125ebc = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x125EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125EBCu;
        // 0x125ec0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ebc) {
            ctx->pc = 0x125EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125ea4;
        }
    }
    ctx->pc = 0x125EC4u;
    // 0x125ec4: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x125ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125ec8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x125ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x125ecc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x125eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125ed0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125ed4: 0x244500f0  addiu       $a1, $v0, 0xF0
    ctx->pc = 0x125ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
label_125ed8:
    // 0x125ed8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x125ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x125edc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x125edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x125ee0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x125ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x125ee4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x125ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x125ee8: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x125ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x125eec: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x125eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x125ef0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125EF0u;
    {
        const bool branch_taken_0x125ef0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x125EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125EF0u;
        // 0x125ef4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ef0) {
            ctx->pc = 0x125ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125ed8;
        }
    }
    ctx->pc = 0x125EF8u;
    // 0x125ef8: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x125ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125efc: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x125efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x125f00: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x125f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125f04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125f08: 0x24450130  addiu       $a1, $v0, 0x130
    ctx->pc = 0x125f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
label_125f0c:
    // 0x125f0c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x125f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x125f10: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x125f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x125f14: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x125f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x125f18: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x125f18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x125f1c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x125f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x125f20: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x125f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x125f24: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125F24u;
    {
        const bool branch_taken_0x125f24 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x125F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F24u;
        // 0x125f28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f24) {
            ctx->pc = 0x125F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125f0c;
        }
    }
    ctx->pc = 0x125F2Cu;
    // 0x125f2c: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x125f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125f30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x125f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x125f34: 0x24440030  addiu       $a0, $v0, 0x30
    ctx->pc = 0x125f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x125f38: 0x244500f0  addiu       $a1, $v0, 0xF0
    ctx->pc = 0x125f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x125f3c: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x125F3Cu;
    SET_GPR_U32(ctx, 31, 0x125F44u);
    ctx->pc = 0x125F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F3Cu;
    // 0x125f40: 0x244600b0  addiu       $a2, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x125F3Cu, 0x125F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F44u;
label_125f44:
    // 0x125f44: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x125f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125f48: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x125f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x125f4c: 0x24440070  addiu       $a0, $v0, 0x70
    ctx->pc = 0x125f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x125f50: 0x24450130  addiu       $a1, $v0, 0x130
    ctx->pc = 0x125f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x125f54: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x125F54u;
    SET_GPR_U32(ctx, 31, 0x125F5Cu);
    ctx->pc = 0x125F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F54u;
    // 0x125f58: 0x244600b0  addiu       $a2, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x125F54u, 0x125F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F5Cu;
label_125f5c:
    // 0x125f5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x125f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125f60: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x125f60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x125f64: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x125F64u;
    {
        const bool branch_taken_0x125f64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x125f64) {
            ctx->pc = 0x125F84u;
            goto label_125f84;
        }
    }
    ctx->pc = 0x125F6Cu;
    // 0x125f6c: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x125f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125f70: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x125f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125f74: 0x94830208  lhu         $v1, 0x208($a0)
    ctx->pc = 0x125f74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 520)));
    // 0x125f78: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x125f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x125f7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x125F7Cu;
    {
        const bool branch_taken_0x125f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F7Cu;
        // 0x125f80: 0xa4830208  sh          $v1, 0x208($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 520), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f7c) {
            ctx->pc = 0x125F98u;
            goto label_125f98;
        }
    }
    ctx->pc = 0x125F84u;
label_125f84:
    // 0x125f84: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x125f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125f88: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x125f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x125f8c: 0x94830208  lhu         $v1, 0x208($a0)
    ctx->pc = 0x125f8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 520)));
    // 0x125f90: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x125f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x125f94: 0xa4830208  sh          $v1, 0x208($a0)
    ctx->pc = 0x125f94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 520), (uint16_t)GPR_U32(ctx, 3));
label_125f98:
    // 0x125f98: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x125f98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x125fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x125FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125FA4u;
        // 0x125fa8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125FACu;
    // 0x125fac: 0x0  nop
    ctx->pc = 0x125facu;
    // NOP
    ctx->pc = 0x125fb0u;
}
