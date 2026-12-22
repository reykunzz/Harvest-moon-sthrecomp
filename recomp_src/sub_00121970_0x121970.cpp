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

// Function: sub_00121970
// Address: 0x121970 - 0x121aa0
void sub_00121970_0x121970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121970_0x121970");
#endif

    switch (ctx->pc) {
        case 0x121a84u: goto label_121a84;
        case 0x121a8cu: goto label_121a8c;
        default: break;
    }

    ctx->pc = 0x121970u;

    // 0x121970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x121970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x121974: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x121974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x121978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12197c: 0xac850060  sw          $a1, 0x60($a0)
    ctx->pc = 0x12197cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 5));
    // 0x121980: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x121980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x121984: 0xa4870090  sh          $a3, 0x90($a0)
    ctx->pc = 0x121984u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 144), (uint16_t)GPR_U32(ctx, 7));
    // 0x121988: 0xa4820092  sh          $v0, 0x92($a0)
    ctx->pc = 0x121988u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 146), (uint16_t)GPR_U32(ctx, 2));
    // 0x12198c: 0xa4880094  sh          $t0, 0x94($a0)
    ctx->pc = 0x12198cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 148), (uint16_t)GPR_U32(ctx, 8));
    // 0x121990: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x121990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x121994: 0xac800064  sw          $zero, 0x64($a0)
    ctx->pc = 0x121994u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 0));
    // 0x121998: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x121998u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x12199c: 0xa480008a  sh          $zero, 0x8A($a0)
    ctx->pc = 0x12199cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 138), (uint16_t)GPR_U32(ctx, 0));
    // 0x1219a0: 0x8c830060  lw          $v1, 0x60($a0)
    ctx->pc = 0x1219a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x1219a4: 0x8c850038  lw          $a1, 0x38($a0)
    ctx->pc = 0x1219a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1219a8: 0x27a2002e  addiu       $v0, $sp, 0x2E
    ctx->pc = 0x1219a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x1219ac: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1219acu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1219b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1219b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1219b4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1219b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1219b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1219b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1219bc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1219bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1219c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1219c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1219c4: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x1219c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x1219c8: 0x97a3002c  lhu         $v1, 0x2C($sp)
    ctx->pc = 0x1219c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1219cc: 0xa4830020  sh          $v1, 0x20($a0)
    ctx->pc = 0x1219ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1219d0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1219d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1219d4: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x1219d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1219d8: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x1219d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1219dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1219dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1219e0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1219e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1219e4: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x1219e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
    // 0x1219e8: 0xac800068  sw          $zero, 0x68($a0)
    ctx->pc = 0x1219e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
    // 0x1219ec: 0xac800058  sw          $zero, 0x58($a0)
    ctx->pc = 0x1219ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
    // 0x1219f0: 0xa480008c  sh          $zero, 0x8C($a0)
    ctx->pc = 0x1219f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 140), (uint16_t)GPR_U32(ctx, 0));
    // 0x1219f4: 0x8c830060  lw          $v1, 0x60($a0)
    ctx->pc = 0x1219f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x1219f8: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x1219f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1219fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1219fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x121a00: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x121a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x121a04: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121a08: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x121a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x121a0c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121a10: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x121a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x121a14: 0x97a3002c  lhu         $v1, 0x2C($sp)
    ctx->pc = 0x121a14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x121a18: 0xa4830024  sh          $v1, 0x24($a0)
    ctx->pc = 0x121a18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x121a1c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x121a1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121a20: 0xa4830026  sh          $v1, 0x26($a0)
    ctx->pc = 0x121a20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x121a24: 0x8c850044  lw          $a1, 0x44($a0)
    ctx->pc = 0x121a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x121a28: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x121a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x121a2c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x121a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x121a30: 0xac830030  sw          $v1, 0x30($a0)
    ctx->pc = 0x121a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
    // 0x121a34: 0xac80006c  sw          $zero, 0x6C($a0)
    ctx->pc = 0x121a34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 0));
    // 0x121a38: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x121a38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x121a3c: 0xa480008e  sh          $zero, 0x8E($a0)
    ctx->pc = 0x121a3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 142), (uint16_t)GPR_U32(ctx, 0));
    // 0x121a40: 0x8c830060  lw          $v1, 0x60($a0)
    ctx->pc = 0x121a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x121a44: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x121a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x121a48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x121a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x121a4c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x121a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x121a50: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121a54: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x121a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x121a58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121a5c: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x121a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x121a60: 0x97a3002c  lhu         $v1, 0x2C($sp)
    ctx->pc = 0x121a60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x121a64: 0xa4830028  sh          $v1, 0x28($a0)
    ctx->pc = 0x121a64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x121a68: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x121a68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121a6c: 0xa482002a  sh          $v0, 0x2A($a0)
    ctx->pc = 0x121a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x121a70: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x121a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x121a74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x121a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121a78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x121a7c: 0xc04a018  jal         func_128060
    ctx->pc = 0x121A7Cu;
    SET_GPR_U32(ctx, 31, 0x121A84u);
    ctx->pc = 0x121A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121A7Cu;
    // 0x121a80: 0xac820034  sw          $v0, 0x34($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128060u, 0x121A7Cu, 0x121A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121A84u;
label_121a84:
    // 0x121a84: 0xc04a21c  jal         func_128870
    ctx->pc = 0x121A84u;
    SET_GPR_U32(ctx, 31, 0x121A8Cu);
    ctx->pc = 0x121A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121A84u;
    // 0x121a88: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x121A84u, 0x121A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121A8Cu;
label_121a8c:
    // 0x121a8c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x121a8cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121a90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121a94: 0x3e00008  jr          $ra
    ctx->pc = 0x121A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A94u;
        // 0x121a98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121A9Cu;
    // 0x121a9c: 0x0  nop
    ctx->pc = 0x121a9cu;
    // NOP
    ctx->pc = 0x121aa0u;
}
