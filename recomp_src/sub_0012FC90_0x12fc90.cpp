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

// Function: sub_0012FC90
// Address: 0x12fc90 - 0x12fd90
void sub_0012FC90_0x12fc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FC90_0x12fc90");
#endif

    switch (ctx->pc) {
        case 0x12fca4u: goto label_12fca4;
        case 0x12fcb0u: goto label_12fcb0;
        default: break;
    }

    ctx->pc = 0x12fc90u;

    // 0x12fc90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12fc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12fc94: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12fc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12fc98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12fc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12fc9c: 0xc0437f2  jal         func_10DFC8
    ctx->pc = 0x12FC9Cu;
    SET_GPR_U32(ctx, 31, 0x12FCA4u);
    ctx->pc = 0x10DFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DFC8u, 0x12FC9Cu, 0x12FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FCA4u;
label_12fca4:
    // 0x12fca4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12fca4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fca8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x12FCA8u;
    {
        const bool branch_taken_0x12fca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fca8) {
            ctx->pc = 0x12FD60u;
            goto label_12fd60;
        }
    }
    ctx->pc = 0x12FCB0u;
label_12fcb0:
    // 0x12fcb0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12fcb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12fcb4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fcb8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fcbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fcc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fcc4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12fcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12fcc8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12fccc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12fcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12fcd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fcd4: 0xa4601ce4  sh          $zero, 0x1CE4($v1)
    ctx->pc = 0x12fcd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 7396), (uint16_t)GPR_U32(ctx, 0));
    // 0x12fcd8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x12fcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x12fcdc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12fcdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12fce0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fce4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fce8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fcec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fcecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fcf0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12fcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12fcf4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12fcf8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12fcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12fcfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fd00: 0xa0651ce1  sb          $a1, 0x1CE1($v1)
    ctx->pc = 0x12fd00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 5));
    // 0x12fd04: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12fd04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12fd08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fd0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fd10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fd10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fd14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fd18: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12fd18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12fd1c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12fd20: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12fd24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fd28: 0xa0601ce2  sb          $zero, 0x1CE2($v1)
    ctx->pc = 0x12fd28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fd2c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x12fd2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12fd30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fd34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fd38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fd38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fd3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fd40: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12fd40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12fd44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12fd44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12fd48: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12fd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12fd4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fd50: 0xa0601ce0  sb          $zero, 0x1CE0($v1)
    ctx->pc = 0x12fd50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fd54: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x12fd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12fd58: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x12fd58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x12fd5c: 0x0  nop
    ctx->pc = 0x12fd5cu;
    // NOP
label_12fd60:
    // 0x12fd60: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x12fd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12fd64: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x12fd64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12fd68: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x12FD68u;
    {
        const bool branch_taken_0x12fd68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fd68) {
            ctx->pc = 0x12FCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fcb0;
        }
    }
    ctx->pc = 0x12FD70u;
    // 0x12fd70: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12fd70u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fd74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fd74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fd78: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12fd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12fd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x12FD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FD84u;
    // 0x12fd84: 0x0  nop
    ctx->pc = 0x12fd84u;
    // NOP
    // 0x12fd88: 0x0  nop
    ctx->pc = 0x12fd88u;
    // NOP
    // 0x12fd8c: 0x0  nop
    ctx->pc = 0x12fd8cu;
    // NOP
    ctx->pc = 0x12fd90u;
}
