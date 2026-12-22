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

// Function: sub_00116B20
// Address: 0x116b20 - 0x116d80
void sub_00116B20_0x116b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116B20_0x116b20");
#endif

    switch (ctx->pc) {
        case 0x116b60u: goto label_116b60;
        case 0x116bccu: goto label_116bcc;
        case 0x116be8u: goto label_116be8;
        case 0x116bf4u: goto label_116bf4;
        case 0x116c38u: goto label_116c38;
        case 0x116ca0u: goto label_116ca0;
        case 0x116cc4u: goto label_116cc4;
        case 0x116cd4u: goto label_116cd4;
        case 0x116cf0u: goto label_116cf0;
        case 0x116d08u: goto label_116d08;
        case 0x116d20u: goto label_116d20;
        case 0x116d30u: goto label_116d30;
        case 0x116d4cu: goto label_116d4c;
        default: break;
    }

    ctx->pc = 0x116b20u;

label_116b20:
    // 0x116b20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x116b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x116b24: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x116b24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b28: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x116b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x116b2c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x116b2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b30: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x116b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x116b34: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x116b34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b38: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x116b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x116b3c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x116b3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b40: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x116b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x116b44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x116b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116b4c: 0x262a0014  addiu       $t2, $s1, 0x14
    ctx->pc = 0x116b4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x116b50: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x116b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x116b54: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x116b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b58: 0x8e320010  lw          $s2, 0x10($s1)
    ctx->pc = 0x116b58u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x116b5c: 0x0  nop
    ctx->pc = 0x116b5cu;
    // NOP
label_116b60:
    // 0x116b60: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x116b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x116b64: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x116b64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x116b68: 0x132302a  slt         $a2, $t1, $s2
    ctx->pc = 0x116b68u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x116b6c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x116b6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x116b70: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x116b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x116b74: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x116b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x116b78: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x116b78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116b7c: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x116b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x116b80: 0x42c02  srl         $a1, $a0, 16
    ctx->pc = 0x116b80u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x116b84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x116b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x116b88: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x116b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x116b8c: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x116b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x116b90: 0x39c02  srl         $s3, $v1, 16
    ctx->pc = 0x116b90u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x116b94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x116b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x116b98: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x116b98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x116b9c: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x116B9Cu;
    {
        const bool branch_taken_0x116b9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x116BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B9Cu;
        // 0x116ba0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b9c) {
            ctx->pc = 0x116B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116b60;
        }
    }
    ctx->pc = 0x116BA4u;
    // 0x116ba4: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x116BA4u;
    {
        const bool branch_taken_0x116ba4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x116BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BA4u;
        // 0x116ba8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ba4) {
            ctx->pc = 0x116C14u;
            goto label_116c14;
        }
    }
    ctx->pc = 0x116BACu;
    // 0x116bac: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x116bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x116bb0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x116bb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x116bb4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x116BB4u;
    {
        const bool branch_taken_0x116bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BB4u;
        // 0x116bb8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116bb4) {
            ctx->pc = 0x116C00u;
            goto label_116c00;
        }
    }
    ctx->pc = 0x116BBCu;
    // 0x116bbc: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x116bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x116bc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x116bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bc4: 0xc045a92  jal         func_116A48
    ctx->pc = 0x116BC4u;
    SET_GPR_U32(ctx, 31, 0x116BCCu);
    ctx->pc = 0x116BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116BC4u;
    // 0x116bc8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x116BC4u, 0x116BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116BCCu;
label_116bcc:
    // 0x116bcc: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x116bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x116bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x116bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bd4: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x116bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x116bd8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x116bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x116bdc: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x116bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x116be0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x116BE0u;
    SET_GPR_U32(ctx, 31, 0x116BE8u);
    ctx->pc = 0x116BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116BE0u;
    // 0x116be4: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x116BE0u, 0x116BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116BE8u;
label_116be8:
    // 0x116be8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x116be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bec: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x116BECu;
    SET_GPR_U32(ctx, 31, 0x116BF4u);
    ctx->pc = 0x116BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116BECu;
    // 0x116bf0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x116BECu, 0x116BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116BF4u;
label_116bf4:
    // 0x116bf4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x116bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116bf8: 0x262a0014  addiu       $t2, $s1, 0x14
    ctx->pc = 0x116bf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x116bfc: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x116bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_116c00:
    // 0x116c00: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x116c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x116c04: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x116c04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x116c08: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x116c08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x116c0c: 0xae320010  sw          $s2, 0x10($s1)
    ctx->pc = 0x116c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 18));
    // 0x116c10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x116c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_116c14:
    // 0x116c14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x116c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x116c18: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x116c18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x116c1c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x116c1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x116c20: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x116c20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116c24: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x116c24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116c28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116c28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x116C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C2Cu;
        // 0x116c30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116C34u;
    // 0x116c34: 0x0  nop
    ctx->pc = 0x116c34u;
    // NOP
label_116c38:
    // 0x116c38: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x116c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x116c3c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x116c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x116c40: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x116c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x116c44: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x116c44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c48: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x116c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x116c4c: 0x26a30008  addiu       $v1, $s5, 0x8
    ctx->pc = 0x116c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x116c50: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x116c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x116c54: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x116c54u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x116c58: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x116c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x116c5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116c60: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x116c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116c64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x116c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x116c68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x116c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c6c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x116c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x116c70: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x116c70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c74: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x116c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x116c78: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x116c78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c7c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x116C7Cu;
    {
        const bool branch_taken_0x116c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x116c7c) {
            ctx->pc = 0x116C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116C7Cu;
            // 0x116c80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x116C84u;
            goto label_116c84;
        }
    }
    ctx->pc = 0x116C84u;
label_116c84:
    // 0x116c84: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x116c84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c88: 0x1812  mflo        $v1
    ctx->pc = 0x116c88u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x116c8c: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x116c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116c90: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x116C90u;
    {
        const bool branch_taken_0x116c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C90u;
        // 0x116c94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c90) {
            ctx->pc = 0x116CC4u;
            goto label_116cc4;
        }
    }
    ctx->pc = 0x116C98u;
    // 0x116c98: 0x2a72000a  slti        $s2, $s3, 0xA
    ctx->pc = 0x116c98u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x116c9c: 0x0  nop
    ctx->pc = 0x116c9cu;
    // NOP
label_116ca0:
    // 0x116ca0: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x116ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x116ca4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x116ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x116ca8: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x116ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116cac: 0x0  nop
    ctx->pc = 0x116cacu;
    // NOP
    // 0x116cb0: 0x0  nop
    ctx->pc = 0x116cb0u;
    // NOP
    // 0x116cb4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x116CB4u;
    {
        const bool branch_taken_0x116cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116cb4) {
            ctx->pc = 0x116CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116ca0;
        }
    }
    ctx->pc = 0x116CBCu;
    // 0x116cbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x116CBCu;
    {
        const bool branch_taken_0x116cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CBCu;
        // 0x116cc0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116cbc) {
            ctx->pc = 0x116CCCu;
            goto label_116ccc;
        }
    }
    ctx->pc = 0x116CC4u;
label_116cc4:
    // 0x116cc4: 0x2a72000a  slti        $s2, $s3, 0xA
    ctx->pc = 0x116cc4u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x116cc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x116cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_116ccc:
    // 0x116ccc: 0xc045a92  jal         func_116A48
    ctx->pc = 0x116CCCu;
    SET_GPR_U32(ctx, 31, 0x116CD4u);
    ctx->pc = 0x116CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116CCCu;
    // 0x116cd0: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x116CCCu, 0x116CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116CD4u;
label_116cd4:
    // 0x116cd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x116cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x116cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116cdc: 0xacb60014  sw          $s6, 0x14($a1)
    ctx->pc = 0x116cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 22));
    // 0x116ce0: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x116CE0u;
    {
        const bool branch_taken_0x116ce0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x116CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CE0u;
        // 0x116ce4: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ce0) {
            ctx->pc = 0x116D20u;
            goto label_116d20;
        }
    }
    ctx->pc = 0x116CE8u;
    // 0x116ce8: 0x26100009  addiu       $s0, $s0, 0x9
    ctx->pc = 0x116ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x116cec: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x116cecu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_116cf0:
    // 0x116cf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x116cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116cf4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x116cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x116cf8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x116cf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x116cfc: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x116cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x116d00: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x116D00u;
    SET_GPR_U32(ctx, 31, 0x116D08u);
    ctx->pc = 0x116D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116D00u;
    // 0x116d04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    goto label_116b20;
    ctx->pc = 0x116D08u;
label_116d08:
    // 0x116d08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x116d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d0c: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x116d0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x116d10: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x116D10u;
    {
        const bool branch_taken_0x116d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116d10) {
            ctx->pc = 0x116D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116D10u;
            // 0x116d14: 0x82070000  lb          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116cf0;
        }
    }
    ctx->pc = 0x116D18u;
    // 0x116d18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x116D18u;
    {
        const bool branch_taken_0x116d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D18u;
        // 0x116d1c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d18) {
            ctx->pc = 0x116D24u;
            goto label_116d24;
        }
    }
    ctx->pc = 0x116D20u;
label_116d20:
    // 0x116d20: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x116d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
label_116d24:
    // 0x116d24: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x116d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x116d28: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x116D28u;
    {
        const bool branch_taken_0x116d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D28u;
        // 0x116d2c: 0x2b18823  subu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d28) {
            ctx->pc = 0x116D54u;
            goto label_116d54;
        }
    }
    ctx->pc = 0x116D30u;
label_116d30:
    // 0x116d30: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x116d30u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x116d34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x116d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d38: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x116d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x116d3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x116d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x116d40: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x116d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x116d44: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x116D44u;
    SET_GPR_U32(ctx, 31, 0x116D4Cu);
    ctx->pc = 0x116D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116D44u;
    // 0x116d48: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    goto label_116b20;
    ctx->pc = 0x116D4Cu;
label_116d4c:
    // 0x116d4c: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x116D4Cu;
    {
        const bool branch_taken_0x116d4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x116D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D4Cu;
        // 0x116d50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d4c) {
            ctx->pc = 0x116D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116d30;
        }
    }
    ctx->pc = 0x116D54u;
label_116d54:
    // 0x116d54: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x116d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x116d58: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x116d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d5c: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x116d5cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x116d60: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x116d60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x116d64: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x116d64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x116d68: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x116d68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x116d6c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x116d6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116d70: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x116d70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116d74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116d74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116d78: 0x3e00008  jr          $ra
    ctx->pc = 0x116D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D78u;
        // 0x116d7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116D80u;
}
