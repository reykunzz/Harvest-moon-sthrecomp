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

// Function: sub_00119B00
// Address: 0x119b00 - 0x119be0
void sub_00119B00_0x119b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119B00_0x119b00");
#endif

    switch (ctx->pc) {
        case 0x119b20u: goto label_119b20;
        case 0x119b48u: goto label_119b48;
        case 0x119b98u: goto label_119b98;
        case 0x119bbcu: goto label_119bbc;
        default: break;
    }

    ctx->pc = 0x119b00u;

    // 0x119b00: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x119b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x119b04: 0x4a10006  bgez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x119B04u;
    {
        const bool branch_taken_0x119b04 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x119B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B04u;
        // 0x119b08: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b04) {
            ctx->pc = 0x119B20u;
            goto label_119b20;
        }
    }
    ctx->pc = 0x119B0Cu;
    // 0x119b0c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x119b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x119b10: 0x52823  negu        $a1, $a1
    ctx->pc = 0x119b10u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x119b14: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x119b14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x119b18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x119B18u;
    {
        const bool branch_taken_0x119b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B18u;
        // 0x119b1c: 0x24880002  addiu       $t0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b18) {
            ctx->pc = 0x119B2Cu;
            goto label_119b2c;
        }
    }
    ctx->pc = 0x119B20u;
label_119b20:
    // 0x119b20: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x119b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x119b24: 0x24880002  addiu       $t0, $a0, 0x2
    ctx->pc = 0x119b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x119b28: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x119b28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
label_119b2c:
    // 0x119b2c: 0x27a60134  addiu       $a2, $sp, 0x134
    ctx->pc = 0x119b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x119b30: 0x28a2000a  slti        $v0, $a1, 0xA
    ctx->pc = 0x119b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x119b34: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x119B34u;
    {
        const bool branch_taken_0x119b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B34u;
        // 0x119b38: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b34) {
            ctx->pc = 0x119BBCu;
            goto label_119bbc;
        }
    }
    ctx->pc = 0x119B3Cu;
    // 0x119b3c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x119b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x119b40: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x119b40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119b44: 0xa7001a  div         $zero, $a1, $a3
    ctx->pc = 0x119b44u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_119b48:
    // 0x119b48: 0x50e90001  beql        $a3, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x119B48u;
    {
        const bool branch_taken_0x119b48 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        if (branch_taken_0x119b48) {
            ctx->pc = 0x119B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B48u;
            // 0x119b4c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x119B50u;
            goto label_119b50;
        }
    }
    ctx->pc = 0x119B50u;
label_119b50:
    // 0x119b50: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x119b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x119b54: 0x1010  mfhi        $v0
    ctx->pc = 0x119b54u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x119b58: 0x1812  mflo        $v1
    ctx->pc = 0x119b58u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x119b5c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x119b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x119b60: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x119b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119b64: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x119b64u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x119b68: 0x28a3000a  slti        $v1, $a1, 0xA
    ctx->pc = 0x119b68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x119b6c: 0x50e90001  beql        $a3, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x119B6Cu;
    {
        const bool branch_taken_0x119b6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        if (branch_taken_0x119b6c) {
            ctx->pc = 0x119B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B6Cu;
            // 0x119b70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x119B74u;
            goto label_119b74;
        }
    }
    ctx->pc = 0x119B74u;
label_119b74:
    // 0x119b74: 0x5060fff4  beql        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x119B74u;
    {
        const bool branch_taken_0x119b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x119b74) {
            ctx->pc = 0x119B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B74u;
            // 0x119b78: 0xa7001a  div         $zero, $a1, $a3 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x119B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119b48;
        }
    }
    ctx->pc = 0x119B7Cu;
    // 0x119b7c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x119b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x119b80: 0x24a30030  addiu       $v1, $a1, 0x30
    ctx->pc = 0x119b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x119b84: 0xca102b  sltu        $v0, $a2, $t2
    ctx->pc = 0x119b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x119b88: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x119B88u;
    {
        const bool branch_taken_0x119b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B88u;
        // 0x119b8c: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b88) {
            ctx->pc = 0x119BD4u;
            goto label_119bd4;
        }
    }
    ctx->pc = 0x119B90u;
    // 0x119b90: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x119b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119b94: 0x0  nop
    ctx->pc = 0x119b94u;
    // NOP
label_119b98:
    // 0x119b98: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x119b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x119b9c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x119b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x119ba0: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x119ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x119ba4: 0xc5182b  sltu        $v1, $a2, $a1
    ctx->pc = 0x119ba4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x119ba8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x119ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x119bac: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x119BACu;
    {
        const bool branch_taken_0x119bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x119bac) {
            ctx->pc = 0x119B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119b98;
        }
    }
    ctx->pc = 0x119BB4u;
    // 0x119bb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x119BB4u;
    {
        const bool branch_taken_0x119bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BB4u;
        // 0x119bb8: 0x1041023  subu        $v0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bb4) {
            ctx->pc = 0x119BD8u;
            goto label_119bd8;
        }
    }
    ctx->pc = 0x119BBCu;
label_119bbc:
    // 0x119bbc: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x119bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x119bc0: 0x24a30030  addiu       $v1, $a1, 0x30
    ctx->pc = 0x119bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x119bc4: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x119bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x119bc8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x119bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x119bcc: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x119bccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x119bd0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x119bd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_119bd4:
    // 0x119bd4: 0x1041023  subu        $v0, $t0, $a0
    ctx->pc = 0x119bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_119bd8:
    // 0x119bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x119BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BD8u;
        // 0x119bdc: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119BE0u;
}
