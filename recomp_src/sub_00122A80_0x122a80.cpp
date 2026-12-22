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

// Function: sub_00122A80
// Address: 0x122a80 - 0x122b60
void sub_00122A80_0x122a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122A80_0x122a80");
#endif

    switch (ctx->pc) {
        case 0x122ae0u: goto label_122ae0;
        case 0x122afcu: goto label_122afc;
        case 0x122b04u: goto label_122b04;
        case 0x122b38u: goto label_122b38;
        case 0x122b40u: goto label_122b40;
        case 0x122b48u: goto label_122b48;
        default: break;
    }

    ctx->pc = 0x122a80u;

    // 0x122a80: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x122a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122a84: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x122a84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x122a88: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x122a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x122a8c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x122a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122a90: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x122a90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122a94: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x122a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x122a98: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x122a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x122a9c: 0x94c501b8  lhu         $a1, 0x1B8($a2)
    ctx->pc = 0x122a9cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 440)));
    // 0x122aa0: 0x30a50010  andi        $a1, $a1, 0x10
    ctx->pc = 0x122aa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x122aa4: 0x14a30028  bne         $a1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x122AA4u;
    {
        const bool branch_taken_0x122aa4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x122aa4) {
            ctx->pc = 0x122B48u;
            goto label_122b48;
        }
    }
    ctx->pc = 0x122AACu;
    // 0x122aac: 0xc4c0018c  lwc1        $f0, 0x18C($a2)
    ctx->pc = 0x122aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x122ab0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x122ab0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122ab4: 0x0  nop
    ctx->pc = 0x122ab4u;
    // NOP
    // 0x122ab8: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x122AB8u;
    {
        const bool branch_taken_0x122ab8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x122ab8) {
            ctx->pc = 0x122B04u;
            goto label_122b04;
        }
    }
    ctx->pc = 0x122AC0u;
    // 0x122ac0: 0x90c601bb  lbu         $a2, 0x1BB($a2)
    ctx->pc = 0x122ac0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 443)));
    // 0x122ac4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x122ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122ac8: 0x30c50004  andi        $a1, $a2, 0x4
    ctx->pc = 0x122ac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x122acc: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x122ACCu;
    {
        const bool branch_taken_0x122acc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x122AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122ACCu;
        // 0x122ad0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122acc) {
            ctx->pc = 0x122AE4u;
            goto label_122ae4;
        }
    }
    ctx->pc = 0x122AD4u;
    // 0x122ad4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122ad8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x122AD8u;
    {
        const bool branch_taken_0x122ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AD8u;
        // 0x122adc: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ad8) {
            ctx->pc = 0x122B50u;
            goto label_122b50;
        }
    }
    ctx->pc = 0x122AE0u;
label_122ae0:
    // 0x122ae0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_122ae4:
    // 0x122ae4: 0x30c50002  andi        $a1, $a2, 0x2
    ctx->pc = 0x122ae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x122ae8: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x122AE8u;
    {
        const bool branch_taken_0x122ae8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x122ae8) {
            ctx->pc = 0x122AFCu;
            goto label_122afc;
        }
    }
    ctx->pc = 0x122AF0u;
    // 0x122af0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x122af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122af4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x122AF4u;
    {
        const bool branch_taken_0x122af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AF4u;
        // 0x122af8: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122af4) {
            ctx->pc = 0x122B50u;
            goto label_122b50;
        }
    }
    ctx->pc = 0x122AFCu;
label_122afc:
    // 0x122afc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x122AFCu;
    {
        const bool branch_taken_0x122afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AFCu;
        // 0x122b00: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122afc) {
            ctx->pc = 0x122B50u;
            goto label_122b50;
        }
    }
    ctx->pc = 0x122B04u;
label_122b04:
    // 0x122b04: 0xc4c00188  lwc1        $f0, 0x188($a2)
    ctx->pc = 0x122b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x122b08: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x122b08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122b0c: 0x0  nop
    ctx->pc = 0x122b0cu;
    // NOP
    // 0x122b10: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x122B10u;
    {
        const bool branch_taken_0x122b10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x122b10) {
            ctx->pc = 0x122B40u;
            goto label_122b40;
        }
    }
    ctx->pc = 0x122B18u;
    // 0x122b18: 0x90c501bb  lbu         $a1, 0x1BB($a2)
    ctx->pc = 0x122b18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 443)));
    // 0x122b1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122b20: 0x30a50002  andi        $a1, $a1, 0x2
    ctx->pc = 0x122b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x122b24: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x122B24u;
    {
        const bool branch_taken_0x122b24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x122b24) {
            ctx->pc = 0x122B38u;
            goto label_122b38;
        }
    }
    ctx->pc = 0x122B2Cu;
    // 0x122b2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x122b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122b30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x122B30u;
    {
        const bool branch_taken_0x122b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B30u;
        // 0x122b34: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122b30) {
            ctx->pc = 0x122B50u;
            goto label_122b50;
        }
    }
    ctx->pc = 0x122B38u;
label_122b38:
    // 0x122b38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x122B38u;
    {
        const bool branch_taken_0x122b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B38u;
        // 0x122b3c: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122b38) {
            ctx->pc = 0x122B50u;
            goto label_122b50;
        }
    }
    ctx->pc = 0x122B40u;
label_122b40:
    // 0x122b40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122B40u;
    {
        const bool branch_taken_0x122b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B40u;
        // 0x122b44: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122b40) {
            ctx->pc = 0x122B50u;
            goto label_122b50;
        }
    }
    ctx->pc = 0x122B48u;
label_122b48:
    // 0x122b48: 0x90c301be  lbu         $v1, 0x1BE($a2)
    ctx->pc = 0x122b48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 446)));
    // 0x122b4c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x122b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_122b50:
    // 0x122b50: 0x3e00008  jr          $ra
    ctx->pc = 0x122B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122B58u;
    // 0x122b58: 0x0  nop
    ctx->pc = 0x122b58u;
    // NOP
    // 0x122b5c: 0x0  nop
    ctx->pc = 0x122b5cu;
    // NOP
    ctx->pc = 0x122b60u;
}
