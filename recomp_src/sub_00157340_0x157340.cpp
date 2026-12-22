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

// Function: sub_00157340
// Address: 0x157340 - 0x1574b0
void sub_00157340_0x157340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157340_0x157340");
#endif

    switch (ctx->pc) {
        case 0x15742cu: goto label_15742c;
        case 0x157464u: goto label_157464;
        case 0x157490u: goto label_157490;
        default: break;
    }

    ctx->pc = 0x157340u;

    // 0x157340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x157344: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x157344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x157348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15734c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15734cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x157350: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x157350u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x157354: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157358: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15735c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15735cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157360: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157360u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157364: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157368: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15736c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15736cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157370: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157374: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x157374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x157378: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x157378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15737c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x15737cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x157380: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x157380u;
    {
        const bool branch_taken_0x157380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157380) {
            ctx->pc = 0x157464u;
            goto label_157464;
        }
    }
    ctx->pc = 0x157388u;
    // 0x157388: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15738c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15738cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157390: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157394: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157394u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157398: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15739c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15739cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1573a0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1573a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1573a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1573a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1573a8: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1573a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1573ac: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1573acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1573b0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1573b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1573b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1573b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1573b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1573b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1573bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1573bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1573c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1573c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1573c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1573c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1573c8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1573c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1573cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1573ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1573d0: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x1573d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1573d4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1573d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1573d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1573d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1573dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1573dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1573e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1573e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1573e4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1573e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1573e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1573e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1573ec: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1573ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1573f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1573f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1573f4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1573f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1573f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1573f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1573fc: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x1573fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x157400: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157404: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157408: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15740c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15740cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157410: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157414: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157418: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15741c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15741cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157420: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157424: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157424u;
    SET_GPR_U32(ctx, 31, 0x15742Cu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157424u, 0x15742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15742Cu;
label_15742c:
    // 0x15742c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15742cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157430: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x157430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157434: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x157434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x157438: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x157438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15743c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15743cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x157440: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x157440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157444: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x157444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x157448: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x157448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15744c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15744cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x157450: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x157450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x157454: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x157454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x157458: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x157458u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x15745c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15745Cu;
    {
        const bool branch_taken_0x15745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15745c) {
            ctx->pc = 0x157494u;
            goto label_157494;
        }
    }
    ctx->pc = 0x157464u;
label_157464:
    // 0x157464: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157468: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15746c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15746cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157470: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157470u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157474: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157478: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15747c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157484: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157488: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157488u;
    SET_GPR_U32(ctx, 31, 0x157490u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157488u, 0x157490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157490u;
label_157490:
    // 0x157490: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x157490u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_157494:
    // 0x157494: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x157494u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157498: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15749c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15749cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1574a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1574A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1574A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1574A8u;
    // 0x1574a8: 0x0  nop
    ctx->pc = 0x1574a8u;
    // NOP
    // 0x1574ac: 0x0  nop
    ctx->pc = 0x1574acu;
    // NOP
    ctx->pc = 0x1574b0u;
}
