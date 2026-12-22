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

// Function: sub_001C9470
// Address: 0x1c9470 - 0x1c9550
void sub_001C9470_0x1c9470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9470_0x1c9470");
#endif

    ctx->pc = 0x1c9470u;

    // 0x1c9470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c9470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c9474: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1c9474u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9478: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1c9478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c947c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c947cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9480: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c9480u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c9484: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c9484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c9488: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c9488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c948c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c948cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9490: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c9490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c9494: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c9494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c9498: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c949c: 0x14830026  bne         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C949Cu;
    {
        const bool branch_taken_0x1c949c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c949c) {
            ctx->pc = 0x1C9538u;
            goto label_1c9538;
        }
    }
    ctx->pc = 0x1C94A4u;
    // 0x1c94a4: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1c94a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c94a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c94a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c94ac: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c94acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c94b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c94b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c94b4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c94b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c94b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c94b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c94bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c94bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c94c0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c94c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c94c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c94c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c94c8: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C94C8u;
    {
        const bool branch_taken_0x1c94c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c94c8) {
            ctx->pc = 0x1C9538u;
            goto label_1c9538;
        }
    }
    ctx->pc = 0x1C94D0u;
    // 0x1c94d0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1c94d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c94d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c94d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c94d8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c94d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c94dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c94dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c94e0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c94e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c94e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c94e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c94e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c94e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c94ec: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1c94ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1c94f0: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1c94f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c94f4: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C94F4u;
    {
        const bool branch_taken_0x1c94f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c94f4) {
            ctx->pc = 0x1C9538u;
            goto label_1c9538;
        }
    }
    ctx->pc = 0x1C94FCu;
    // 0x1c94fc: 0x3c034507  lui         $v1, 0x4507
    ctx->pc = 0x1c94fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17671 << 16));
    // 0x1c9500: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c9500u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9504: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1c9504u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c9508: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c950c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1c950cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c9510: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c9510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c9514: 0x2463a3d0  addiu       $v1, $v1, -0x5C30
    ctx->pc = 0x1c9514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943696));
    // 0x1c9518: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c951c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c951cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c9520: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c9520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c9524: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1c9524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c9528: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c9528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c952c: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c952cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c9530: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9534: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c9534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c9538:
    // 0x1c9538: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c9538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c953c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C953Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C953Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9544u;
    // 0x1c9544: 0x0  nop
    ctx->pc = 0x1c9544u;
    // NOP
    // 0x1c9548: 0x0  nop
    ctx->pc = 0x1c9548u;
    // NOP
    // 0x1c954c: 0x0  nop
    ctx->pc = 0x1c954cu;
    // NOP
    ctx->pc = 0x1c9550u;
}
