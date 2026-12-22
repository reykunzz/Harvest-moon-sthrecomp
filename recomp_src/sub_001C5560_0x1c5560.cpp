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

// Function: sub_001C5560
// Address: 0x1c5560 - 0x1c5730
void sub_001C5560_0x1c5560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5560_0x1c5560");
#endif

    switch (ctx->pc) {
        case 0x1c5598u: goto label_1c5598;
        case 0x1c55ecu: goto label_1c55ec;
        case 0x1c5634u: goto label_1c5634;
        case 0x1c5660u: goto label_1c5660;
        case 0x1c566cu: goto label_1c566c;
        case 0x1c5674u: goto label_1c5674;
        case 0x1c568cu: goto label_1c568c;
        case 0x1c56b0u: goto label_1c56b0;
        case 0x1c56d0u: goto label_1c56d0;
        case 0x1c56fcu: goto label_1c56fc;
        case 0x1c5708u: goto label_1c5708;
        case 0x1c5710u: goto label_1c5710;
        case 0x1c571cu: goto label_1c571c;
        default: break;
    }

    ctx->pc = 0x1c5560u;

    // 0x1c5560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c5560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c5564: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c5564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c5568: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c556c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c556cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c5570: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5570u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5574: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5578: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c557c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c557cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c5580: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c5580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c5584: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c5584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c5588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c558c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c558cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c5590: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1C5590u;
    SET_GPR_U32(ctx, 31, 0x1C5598u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1C5590u, 0x1C5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5598u;
label_1c5598:
    // 0x1c5598: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c5598u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c559c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c559cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c55a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c55a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c55a4: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c55a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1c55a8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c55a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c55ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c55acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c55b0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c55b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c55b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c55b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c55b8: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1c55b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1c55bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c55bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c55c0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1c55c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c55c4: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1C55C4u;
    {
        const bool branch_taken_0x1c55c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c55c4) {
            ctx->pc = 0x1C56D0u;
            goto label_1c56d0;
        }
    }
    ctx->pc = 0x1C55CCu;
    // 0x1c55cc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c55ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c55d0: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C55D0u;
    {
        const bool branch_taken_0x1c55d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c55d0) {
            ctx->pc = 0x1C5674u;
            goto label_1c5674;
        }
    }
    ctx->pc = 0x1C55D8u;
    // 0x1c55d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c55d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c55dc: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C55DCu;
    {
        const bool branch_taken_0x1c55dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c55dc) {
            ctx->pc = 0x1C55ECu;
            goto label_1c55ec;
        }
    }
    ctx->pc = 0x1C55E4u;
    // 0x1c55e4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1C55E4u;
    {
        const bool branch_taken_0x1c55e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c55e4) {
            ctx->pc = 0x1C5710u;
            goto label_1c5710;
        }
    }
    ctx->pc = 0x1C55ECu;
label_1c55ec:
    // 0x1c55ec: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c55ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c55f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c55f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c55f4: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c55f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1c55f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c55f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c55fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c55fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c5600: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c5600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c5604: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c5608: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c5608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c560c: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1c560cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1c5610: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1c5610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c5614: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5614u;
    {
        const bool branch_taken_0x1c5614 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c5614) {
            ctx->pc = 0x1C5634u;
            goto label_1c5634;
        }
    }
    ctx->pc = 0x1C561Cu;
    // 0x1c561c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c561cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5620: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5624: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c5628: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c562c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C562Cu;
    SET_GPR_U32(ctx, 31, 0x1C5634u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C562Cu, 0x1C5634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5634u;
label_1c5634:
    // 0x1c5634: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1C5634u;
    {
        const bool branch_taken_0x1c5634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5634) {
            ctx->pc = 0x1C571Cu;
            goto label_1c571c;
        }
    }
    ctx->pc = 0x1C563Cu;
    // 0x1c563c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c563cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5640: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5644: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c5648: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c564c: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c564cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c5650: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c5650u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c5654: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c5654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c5658: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C5658u;
    SET_GPR_U32(ctx, 31, 0x1C5660u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C5658u, 0x1C5660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5660u;
label_1c5660:
    // 0x1c5660: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c5660u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5664: 0xc0715cc  jal         func_1C5730
    ctx->pc = 0x1C5664u;
    SET_GPR_U32(ctx, 31, 0x1C566Cu);
    ctx->pc = 0x1C5730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5730u, 0x1C5664u, 0x1C566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C566Cu;
label_1c566c:
    // 0x1c566c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C566Cu;
    {
        const bool branch_taken_0x1c566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c566c) {
            ctx->pc = 0x1C571Cu;
            goto label_1c571c;
        }
    }
    ctx->pc = 0x1C5674u;
label_1c5674:
    // 0x1c5674: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5678: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c567c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c5680: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5680u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5684: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C5684u;
    SET_GPR_U32(ctx, 31, 0x1C568Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C5684u, 0x1C568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C568Cu;
label_1c568c:
    // 0x1c568c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C568Cu;
    {
        const bool branch_taken_0x1c568c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c568c) {
            ctx->pc = 0x1C571Cu;
            goto label_1c571c;
        }
    }
    ctx->pc = 0x1C5694u;
    // 0x1c5694: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5698: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c569c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c56a0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c56a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c56a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c56a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c56a8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C56A8u;
    SET_GPR_U32(ctx, 31, 0x1C56B0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C56A8u, 0x1C56B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C56B0u;
label_1c56b0:
    // 0x1c56b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c56b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c56b4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c56b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c56b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c56b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c56bc: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1c56bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1c56c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c56c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c56c4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c56c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c56c8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1C56C8u;
    {
        const bool branch_taken_0x1c56c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c56c8) {
            ctx->pc = 0x1C571Cu;
            goto label_1c571c;
        }
    }
    ctx->pc = 0x1C56D0u;
label_1c56d0:
    // 0x1c56d0: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C56D0u;
    {
        const bool branch_taken_0x1c56d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c56d0) {
            ctx->pc = 0x1C571Cu;
            goto label_1c571c;
        }
    }
    ctx->pc = 0x1C56D8u;
    // 0x1c56d8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c56d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c56dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c56dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c56e0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c56e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c56e4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c56e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c56e8: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c56e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c56ec: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c56ecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c56f0: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c56f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c56f4: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C56F4u;
    SET_GPR_U32(ctx, 31, 0x1C56FCu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C56F4u, 0x1C56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C56FCu;
label_1c56fc:
    // 0x1c56fc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c56fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5700: 0xc0715cc  jal         func_1C5730
    ctx->pc = 0x1C5700u;
    SET_GPR_U32(ctx, 31, 0x1C5708u);
    ctx->pc = 0x1C5730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5730u, 0x1C5700u, 0x1C5708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5708u;
label_1c5708:
    // 0x1c5708: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5708u;
    {
        const bool branch_taken_0x1c5708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5708) {
            ctx->pc = 0x1C571Cu;
            goto label_1c571c;
        }
    }
    ctx->pc = 0x1C5710u;
label_1c5710:
    // 0x1c5710: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c5710u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5714: 0xc0715cc  jal         func_1C5730
    ctx->pc = 0x1C5714u;
    SET_GPR_U32(ctx, 31, 0x1C571Cu);
    ctx->pc = 0x1C5730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5730u, 0x1C5714u, 0x1C571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C571Cu;
label_1c571c:
    // 0x1c571c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c571cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5720: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5724: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c5724u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c5728: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5730u;
}
