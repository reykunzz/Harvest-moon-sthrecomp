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

// Function: sub_001B2510
// Address: 0x1b2510 - 0x1b25d0
void sub_001B2510_0x1b2510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2510_0x1b2510");
#endif

    ctx->pc = 0x1b2510u;

    // 0x1b2510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2514: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1b2514u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b2518: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b2518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b251c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b251cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2520: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2524: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2528: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b2528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b252c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b252cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2530: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2534: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2538: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b253c: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B253Cu;
    {
        const bool branch_taken_0x1b253c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b253c) {
            ctx->pc = 0x1B25B8u;
            goto label_1b25b8;
        }
    }
    ctx->pc = 0x1B2544u;
    // 0x1b2544: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b2544u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2548: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b254c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1b254cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b2550: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1b2550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1b2554: 0x24634330  addiu       $v1, $v1, 0x4330
    ctx->pc = 0x1b2554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17200));
    // 0x1b2558: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b2558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b255c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b255cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2560: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2564: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2564u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2568: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b256c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b256cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b2570: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2574: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1b2574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1b2578: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1b2578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b257c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1b257cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2580: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1b2580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2584: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1b2584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2588: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1b2588u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1b258c: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1b258cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1b2590: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1b2590u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1b2594: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1b2594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1b2598: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1b2598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b259c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b259cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b25a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b25a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b25a4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b25a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b25a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b25a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b25ac: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b25acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b25b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b25b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b25b4: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x1b25b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
label_1b25b8:
    // 0x1b25b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b25b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b25bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B25BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B25BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B25C4u;
    // 0x1b25c4: 0x0  nop
    ctx->pc = 0x1b25c4u;
    // NOP
    // 0x1b25c8: 0x0  nop
    ctx->pc = 0x1b25c8u;
    // NOP
    // 0x1b25cc: 0x0  nop
    ctx->pc = 0x1b25ccu;
    // NOP
    ctx->pc = 0x1b25d0u;
}
