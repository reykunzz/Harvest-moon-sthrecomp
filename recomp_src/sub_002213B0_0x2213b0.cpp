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

// Function: sub_002213B0
// Address: 0x2213b0 - 0x221520
void sub_002213B0_0x2213b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002213B0_0x2213b0");
#endif

    switch (ctx->pc) {
        case 0x2213f4u: goto label_2213f4;
        case 0x221414u: goto label_221414;
        case 0x221424u: goto label_221424;
        case 0x22142cu: goto label_22142c;
        case 0x22149cu: goto label_22149c;
        case 0x2214f0u: goto label_2214f0;
        case 0x2214f8u: goto label_2214f8;
        case 0x221504u: goto label_221504;
        default: break;
    }

    ctx->pc = 0x2213b0u;

    // 0x2213b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2213b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2213b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2213b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2213b8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2213b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2213bc: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x2213bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x2213c0: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2213C0u;
    {
        const bool branch_taken_0x2213c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2213c0) {
            ctx->pc = 0x22142Cu;
            goto label_22142c;
        }
    }
    ctx->pc = 0x2213C8u;
    // 0x2213c8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2213c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2213cc: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x2213ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2213d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2213d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2213d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2213d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2213d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2213d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2213dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2213dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2213e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2213e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2213e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2213e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2213e8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2213e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2213ec: 0xc048f58  jal         func_123D60
    ctx->pc = 0x2213ECu;
    SET_GPR_U32(ctx, 31, 0x2213F4u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x2213ECu, 0x2213F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2213F4u;
label_2213f4:
    // 0x2213f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2213F4u;
    {
        const bool branch_taken_0x2213f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2213f4) {
            ctx->pc = 0x22142Cu;
            goto label_22142c;
        }
    }
    ctx->pc = 0x2213FCu;
    // 0x2213fc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2213fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221400: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x221400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x221404: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x221404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221408: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x221408u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22140c: 0xc04e648  jal         func_139920
    ctx->pc = 0x22140Cu;
    SET_GPR_U32(ctx, 31, 0x221414u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x22140Cu, 0x221414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221414u;
label_221414:
    // 0x221414: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221418: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x221418u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x22141c: 0xc087fa0  jal         func_21FE80
    ctx->pc = 0x22141Cu;
    SET_GPR_U32(ctx, 31, 0x221424u);
    ctx->pc = 0x21FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FE80u, 0x22141Cu, 0x221424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221424u;
label_221424:
    // 0x221424: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x221424u;
    {
        const bool branch_taken_0x221424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221424) {
            ctx->pc = 0x221504u;
            goto label_221504;
        }
    }
    ctx->pc = 0x22142Cu;
label_22142c:
    // 0x22142c: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x22142cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221430: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x221430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x221434: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x221434u;
    {
        const bool branch_taken_0x221434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x221434) {
            ctx->pc = 0x221504u;
            goto label_221504;
        }
    }
    ctx->pc = 0x22143Cu;
    // 0x22143c: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x22143cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221440: 0x9063000e  lbu         $v1, 0xE($v1)
    ctx->pc = 0x221440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x221444: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x221444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x221448: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x221448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x22144c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22144cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221450: 0x1483002c  bne         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x221450u;
    {
        const bool branch_taken_0x221450 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x221450) {
            ctx->pc = 0x221504u;
            goto label_221504;
        }
    }
    ctx->pc = 0x221458u;
    // 0x221458: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22145c: 0x9063000e  lbu         $v1, 0xE($v1)
    ctx->pc = 0x22145cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x221460: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x221460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x221464: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x221464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x221468: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x221468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22146c: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22146Cu;
    {
        const bool branch_taken_0x22146c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22146c) {
            ctx->pc = 0x22149Cu;
            goto label_22149c;
        }
    }
    ctx->pc = 0x221474u;
    // 0x221474: 0x8f8486e0  lw          $a0, -0x7920($gp)
    ctx->pc = 0x221474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221478: 0x9083000e  lbu         $v1, 0xE($a0)
    ctx->pc = 0x221478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x22147c: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x22147cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x221480: 0xa083000e  sb          $v1, 0xE($a0)
    ctx->pc = 0x221480u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x221484: 0x8f8486e0  lw          $a0, -0x7920($gp)
    ctx->pc = 0x221484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221488: 0x9083000e  lbu         $v1, 0xE($a0)
    ctx->pc = 0x221488u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x22148c: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x22148cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x221490: 0xa083000e  sb          $v1, 0xE($a0)
    ctx->pc = 0x221490u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x221494: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x221494u;
    {
        const bool branch_taken_0x221494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221494) {
            ctx->pc = 0x221504u;
            goto label_221504;
        }
    }
    ctx->pc = 0x22149Cu;
label_22149c:
    // 0x22149c: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x22149cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2214a0: 0x9063000e  lbu         $v1, 0xE($v1)
    ctx->pc = 0x2214a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x2214a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2214a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2214a8: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x2214a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2214ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2214acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2214b0: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2214B0u;
    {
        const bool branch_taken_0x2214b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2214b0) {
            ctx->pc = 0x221504u;
            goto label_221504;
        }
    }
    ctx->pc = 0x2214B8u;
    // 0x2214b8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x2214b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2214bc: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x2214bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x2214c0: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x2214c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x2214c4: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x2214c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x2214c8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2214c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2214cc: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x2214ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2214d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2214d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2214d4: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x2214d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x2214d8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2214d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2214dc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2214DCu;
    {
        const bool branch_taken_0x2214dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2214dc) {
            ctx->pc = 0x2214F8u;
            goto label_2214f8;
        }
    }
    ctx->pc = 0x2214E4u;
    // 0x2214e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2214e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2214e8: 0xc087f40  jal         func_21FD00
    ctx->pc = 0x2214E8u;
    SET_GPR_U32(ctx, 31, 0x2214F0u);
    ctx->pc = 0x21FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FD00u, 0x2214E8u, 0x2214F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2214F0u;
label_2214f0:
    // 0x2214f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2214F0u;
    {
        const bool branch_taken_0x2214f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2214f0) {
            ctx->pc = 0x221504u;
            goto label_221504;
        }
    }
    ctx->pc = 0x2214F8u;
label_2214f8:
    // 0x2214f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2214f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2214fc: 0xc087f40  jal         func_21FD00
    ctx->pc = 0x2214FCu;
    SET_GPR_U32(ctx, 31, 0x221504u);
    ctx->pc = 0x21FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FD00u, 0x2214FCu, 0x221504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221504u;
label_221504:
    // 0x221504: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x221504u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221508: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x221508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22150c: 0x3e00008  jr          $ra
    ctx->pc = 0x22150Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22150Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221514u;
    // 0x221514: 0x0  nop
    ctx->pc = 0x221514u;
    // NOP
    // 0x221518: 0x0  nop
    ctx->pc = 0x221518u;
    // NOP
    // 0x22151c: 0x0  nop
    ctx->pc = 0x22151cu;
    // NOP
    ctx->pc = 0x221520u;
}
