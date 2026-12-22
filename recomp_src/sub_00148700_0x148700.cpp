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

// Function: sub_00148700
// Address: 0x148700 - 0x148780
void sub_00148700_0x148700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148700_0x148700");
#endif

    switch (ctx->pc) {
        case 0x148720u: goto label_148720;
        case 0x148748u: goto label_148748;
        case 0x148770u: goto label_148770;
        default: break;
    }

    ctx->pc = 0x148700u;

    // 0x148700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x148700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x148704: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x148704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x148708: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x148708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x14870c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14870cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x148710: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148714: 0x240400ce  addiu       $a0, $zero, 0xCE
    ctx->pc = 0x148714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    // 0x148718: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x148718u;
    SET_GPR_U32(ctx, 31, 0x148720u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x148718u, 0x148720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148720u;
label_148720:
    // 0x148720: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x148720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x148724: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x148724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148728: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x148728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x14872c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14872cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148730: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x148730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x148734: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148738: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x148738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14873c: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x14873cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148740: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148740u;
    SET_GPR_U32(ctx, 31, 0x148748u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148740u, 0x148748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148748u;
label_148748:
    // 0x148748: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x148748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14874c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14874cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148750: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x148750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x148754: 0x240600d2  addiu       $a2, $zero, 0xD2
    ctx->pc = 0x148754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x148758: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x148758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x14875c: 0x3447e100  ori         $a3, $v0, 0xE100
    ctx->pc = 0x14875cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57600);
    // 0x148760: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x148760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x148764: 0x34482100  ori         $t0, $v0, 0x2100
    ctx->pc = 0x148764u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8448);
    // 0x148768: 0xc052388  jal         func_148E20
    ctx->pc = 0x148768u;
    SET_GPR_U32(ctx, 31, 0x148770u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x148768u, 0x148770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148770u;
label_148770:
    // 0x148770: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x148770u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148774: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x148774u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148778: 0x3e00008  jr          $ra
    ctx->pc = 0x148778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148780u;
}
