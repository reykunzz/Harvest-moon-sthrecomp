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

// Function: sub_001B9720
// Address: 0x1b9720 - 0x1b9860
void sub_001B9720_0x1b9720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9720_0x1b9720");
#endif

    switch (ctx->pc) {
        case 0x1b9824u: goto label_1b9824;
        default: break;
    }

    ctx->pc = 0x1b9720u;

    // 0x1b9720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9724: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1b9724u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b9728: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b9728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b972c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b972cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9730: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b9730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b9734: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b9734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b9738: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b9738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b973c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b973cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9740: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b9740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b9744: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1b9744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1b9748: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b9748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b974c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b974cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b9750: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b9750u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b9754: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b9754u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9758: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b975c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b975cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b9760: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b9760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b9764: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b9764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b9768: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b9768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b976c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b976cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b9770: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x1b9770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1b9774: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b9774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b9778: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b9778u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b977c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b977cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9780: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9784: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b9784u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b9788: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b9788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b978c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b978cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b9790: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b9790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b9794: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b9794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b9798: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b9798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b979c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b979cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b97a0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b97a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b97a4: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b97a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b97a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b97a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b97ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b97acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b97b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b97b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b97b4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b97b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b97b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b97b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b97bc: 0xa4600048  sh          $zero, 0x48($v1)
    ctx->pc = 0x1b97bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b97c0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b97c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b97c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b97c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b97c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b97c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b97cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b97ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b97d0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b97d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b97d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b97d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b97d8: 0xa4600056  sh          $zero, 0x56($v1)
    ctx->pc = 0x1b97d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b97dc: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b97dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b97e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b97e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b97e4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1b97e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b97e8: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1B97E8u;
    {
        const bool branch_taken_0x1b97e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b97e8) {
            ctx->pc = 0x1B9824u;
            goto label_1b9824;
        }
    }
    ctx->pc = 0x1B97F0u;
    // 0x1b97f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b97f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b97f4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b97f8: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1b97f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1b97fc: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1b97fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1b9800: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B9800u;
    {
        const bool branch_taken_0x1b9800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9800) {
            ctx->pc = 0x1B9850u;
            goto label_1b9850;
        }
    }
    ctx->pc = 0x1B9808u;
    // 0x1b9808: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b980c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b980cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b9810: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x1b9810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1b9814: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9818: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b9818u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b981c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B981Cu;
    {
        const bool branch_taken_0x1b981c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b981c) {
            ctx->pc = 0x1B9850u;
            goto label_1b9850;
        }
    }
    ctx->pc = 0x1B9824u;
label_1b9824:
    // 0x1b9824: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1b9824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9828: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b9828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b982c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1b982cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b9830: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9830u;
    {
        const bool branch_taken_0x1b9830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9830) {
            ctx->pc = 0x1B9850u;
            goto label_1b9850;
        }
    }
    ctx->pc = 0x1B9838u;
    // 0x1b9838: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b983c: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b983cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b9840: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1b9840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1b9844: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b9844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b9848: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b984c: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b984cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1b9850:
    // 0x1b9850: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b9850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b9854: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B985Cu;
    // 0x1b985c: 0x0  nop
    ctx->pc = 0x1b985cu;
    // NOP
    ctx->pc = 0x1b9860u;
}
