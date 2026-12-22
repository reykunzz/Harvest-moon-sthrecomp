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

// Function: sub_001DFDA0
// Address: 0x1dfda0 - 0x1dfe60
void sub_001DFDA0_0x1dfda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFDA0_0x1dfda0");
#endif

    ctx->pc = 0x1dfda0u;

    // 0x1dfda0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dfda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dfda4: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x1dfda4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfda8: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x1dfda8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x1dfdac: 0xa7a60010  sh          $a2, 0x10($sp)
    ctx->pc = 0x1dfdacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x1dfdb0: 0xa7a70018  sh          $a3, 0x18($sp)
    ctx->pc = 0x1dfdb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 7));
    // 0x1dfdb4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1dfdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1dfdb8: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1dfdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1dfdbc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1dfdbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfdc0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1dfdc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfdc4: 0x246300d6  addiu       $v1, $v1, 0xD6
    ctx->pc = 0x1dfdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 214));
    // 0x1dfdc8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1dfdc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfdcc: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfdd0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x1dfdd0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfdd4: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1dfdd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfdd8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1dfdd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfddc: 0x24630110  addiu       $v1, $v1, 0x110
    ctx->pc = 0x1dfddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 272));
    // 0x1dfde0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1dfde0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfde4: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfde8: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x1dfde8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfdec: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x1dfdecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfdf0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1dfdf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfdf4: 0x24630d3e  addiu       $v1, $v1, 0xD3E
    ctx->pc = 0x1dfdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3390));
    // 0x1dfdf8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1dfdf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfdfc: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfe00: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x1dfe00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfe04: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x1dfe04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dfe08: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1dfe08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfe0c: 0x2463032e  addiu       $v1, $v1, 0x32E
    ctx->pc = 0x1dfe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 814));
    // 0x1dfe10: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1dfe10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dfe14: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfe14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfe18: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x1dfe18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfe1c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1dfe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dfe20: 0x3c0301ad  lui         $v1, 0x1AD
    ctx->pc = 0x1dfe20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)429 << 16));
    // 0x1dfe24: 0x34635000  ori         $v1, $v1, 0x5000
    ctx->pc = 0x1dfe24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x1dfe28: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1dfe28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dfe2c: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfe30: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1dfe30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x1dfe34: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1dfe34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dfe38: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1dfe38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1dfe3c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x1dfe3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1dfe40: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1dfe40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dfe44: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfe44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfe48: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x1dfe48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x1dfe4c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dfe4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dfe50: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFE58u;
    // 0x1dfe58: 0x0  nop
    ctx->pc = 0x1dfe58u;
    // NOP
    // 0x1dfe5c: 0x0  nop
    ctx->pc = 0x1dfe5cu;
    // NOP
    ctx->pc = 0x1dfe60u;
}
