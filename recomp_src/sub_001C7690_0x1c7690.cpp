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

// Function: sub_001C7690
// Address: 0x1c7690 - 0x1c7780
void sub_001C7690_0x1c7690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7690_0x1c7690");
#endif

    switch (ctx->pc) {
        case 0x1c7690u: goto label_1c7690;
        case 0x1c7694u: goto label_1c7694;
        case 0x1c7698u: goto label_1c7698;
        case 0x1c769cu: goto label_1c769c;
        case 0x1c76a0u: goto label_1c76a0;
        case 0x1c76a4u: goto label_1c76a4;
        case 0x1c76a8u: goto label_1c76a8;
        case 0x1c76acu: goto label_1c76ac;
        case 0x1c76b0u: goto label_1c76b0;
        case 0x1c76b4u: goto label_1c76b4;
        case 0x1c76b8u: goto label_1c76b8;
        case 0x1c76bcu: goto label_1c76bc;
        case 0x1c76c0u: goto label_1c76c0;
        case 0x1c76c4u: goto label_1c76c4;
        case 0x1c76c8u: goto label_1c76c8;
        case 0x1c76ccu: goto label_1c76cc;
        case 0x1c76d0u: goto label_1c76d0;
        case 0x1c76d4u: goto label_1c76d4;
        case 0x1c76d8u: goto label_1c76d8;
        case 0x1c76dcu: goto label_1c76dc;
        case 0x1c76e0u: goto label_1c76e0;
        case 0x1c76e4u: goto label_1c76e4;
        case 0x1c76e8u: goto label_1c76e8;
        case 0x1c76ecu: goto label_1c76ec;
        case 0x1c76f0u: goto label_1c76f0;
        case 0x1c76f4u: goto label_1c76f4;
        case 0x1c76f8u: goto label_1c76f8;
        case 0x1c76fcu: goto label_1c76fc;
        case 0x1c7700u: goto label_1c7700;
        case 0x1c7704u: goto label_1c7704;
        case 0x1c7708u: goto label_1c7708;
        case 0x1c770cu: goto label_1c770c;
        case 0x1c7710u: goto label_1c7710;
        case 0x1c7714u: goto label_1c7714;
        case 0x1c7718u: goto label_1c7718;
        case 0x1c771cu: goto label_1c771c;
        case 0x1c7720u: goto label_1c7720;
        case 0x1c7724u: goto label_1c7724;
        case 0x1c7728u: goto label_1c7728;
        case 0x1c772cu: goto label_1c772c;
        case 0x1c7730u: goto label_1c7730;
        case 0x1c7734u: goto label_1c7734;
        case 0x1c7738u: goto label_1c7738;
        case 0x1c773cu: goto label_1c773c;
        case 0x1c7740u: goto label_1c7740;
        case 0x1c7744u: goto label_1c7744;
        case 0x1c7748u: goto label_1c7748;
        case 0x1c774cu: goto label_1c774c;
        case 0x1c7750u: goto label_1c7750;
        case 0x1c7754u: goto label_1c7754;
        case 0x1c7758u: goto label_1c7758;
        case 0x1c775cu: goto label_1c775c;
        case 0x1c7760u: goto label_1c7760;
        case 0x1c7764u: goto label_1c7764;
        case 0x1c7768u: goto label_1c7768;
        case 0x1c776cu: goto label_1c776c;
        case 0x1c7770u: goto label_1c7770;
        case 0x1c7774u: goto label_1c7774;
        case 0x1c7778u: goto label_1c7778;
        case 0x1c777cu: goto label_1c777c;
        default: break;
    }

    ctx->pc = 0x1c7690u;

label_1c7690:
    // 0x1c7690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c7690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c7694:
    // 0x1c7694: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c7694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1c7698:
    // 0x1c7698: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c7698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
label_1c769c:
    // 0x1c769c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c769cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c76a0:
    // 0x1c76a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c76a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c76a4:
    // 0x1c76a4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c76a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1c76a8:
    // 0x1c76a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c76a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c76ac:
    // 0x1c76ac: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c76acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_1c76b0:
    // 0x1c76b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c76b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c76b4:
    // 0x1c76b4: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x1c76b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_1c76b8:
    // 0x1c76b8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c76b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c76bc:
    // 0x1c76bc: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x1c76bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1c76c0:
    // 0x1c76c0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
label_1c76c4:
    if (ctx->pc == 0x1C76C4u) {
        ctx->pc = 0x1C76C8u;
        goto label_1c76c8;
    }
    ctx->pc = 0x1C76C0u;
    {
        const bool branch_taken_0x1c76c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c76c0) {
            ctx->pc = 0x1C7768u;
            goto label_1c7768;
        }
    }
    ctx->pc = 0x1C76C8u;
label_1c76c8:
    // 0x1c76c8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1c76c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1c76cc:
    // 0x1c76cc: 0x24646350  addiu       $a0, $v1, 0x6350
    ctx->pc = 0x1c76ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25424));
label_1c76d0:
    // 0x1c76d0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1c76d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1c76d4:
    // 0x1c76d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c76d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c76d8:
    // 0x1c76d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c76d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c76dc:
    // 0x1c76dc: 0x600008  jr          $v1
label_1c76e0:
    if (ctx->pc == 0x1C76E0u) {
        ctx->pc = 0x1C76E4u;
        goto label_1c76e4;
    }
    ctx->pc = 0x1C76DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C76DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C76E4u;
label_1c76e4:
    // 0x1c76e4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c76e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c76e8:
    // 0x1c76e8: 0xc071de0  jal         func_1C7780
label_1c76ec:
    if (ctx->pc == 0x1C76ECu) {
        ctx->pc = 0x1C76F0u;
        goto label_1c76f0;
    }
    ctx->pc = 0x1C76E8u;
    SET_GPR_U32(ctx, 31, 0x1C76F0u);
    ctx->pc = 0x1C7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7780u, 0x1C76E8u, 0x1C76F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C76F0u;
label_1c76f0:
    // 0x1c76f0: 0x1000001d  b           . + 4 + (0x1D << 2)
label_1c76f4:
    if (ctx->pc == 0x1C76F4u) {
        ctx->pc = 0x1C76F8u;
        goto label_1c76f8;
    }
    ctx->pc = 0x1C76F0u;
    {
        const bool branch_taken_0x1c76f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c76f0) {
            ctx->pc = 0x1C7768u;
            goto label_1c7768;
        }
    }
    ctx->pc = 0x1C76F8u;
label_1c76f8:
    // 0x1c76f8: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c76f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c76fc:
    // 0x1c76fc: 0xc071fac  jal         func_1C7EB0
label_1c7700:
    if (ctx->pc == 0x1C7700u) {
        ctx->pc = 0x1C7704u;
        goto label_1c7704;
    }
    ctx->pc = 0x1C76FCu;
    SET_GPR_U32(ctx, 31, 0x1C7704u);
    ctx->pc = 0x1C7EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7EB0u, 0x1C76FCu, 0x1C7704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7704u;
label_1c7704:
    // 0x1c7704: 0x10000018  b           . + 4 + (0x18 << 2)
label_1c7708:
    if (ctx->pc == 0x1C7708u) {
        ctx->pc = 0x1C770Cu;
        goto label_1c770c;
    }
    ctx->pc = 0x1C7704u;
    {
        const bool branch_taken_0x1c7704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7704) {
            ctx->pc = 0x1C7768u;
            goto label_1c7768;
        }
    }
    ctx->pc = 0x1C770Cu;
label_1c770c:
    // 0x1c770c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c770cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c7710:
    // 0x1c7710: 0xc071e7c  jal         func_1C79F0
label_1c7714:
    if (ctx->pc == 0x1C7714u) {
        ctx->pc = 0x1C7718u;
        goto label_1c7718;
    }
    ctx->pc = 0x1C7710u;
    SET_GPR_U32(ctx, 31, 0x1C7718u);
    ctx->pc = 0x1C79F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C79F0u, 0x1C7710u, 0x1C7718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7718u;
label_1c7718:
    // 0x1c7718: 0x10000013  b           . + 4 + (0x13 << 2)
label_1c771c:
    if (ctx->pc == 0x1C771Cu) {
        ctx->pc = 0x1C7720u;
        goto label_1c7720;
    }
    ctx->pc = 0x1C7718u;
    {
        const bool branch_taken_0x1c7718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7718) {
            ctx->pc = 0x1C7768u;
            goto label_1c7768;
        }
    }
    ctx->pc = 0x1C7720u;
label_1c7720:
    // 0x1c7720: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c7720u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c7724:
    // 0x1c7724: 0xc071e54  jal         func_1C7950
label_1c7728:
    if (ctx->pc == 0x1C7728u) {
        ctx->pc = 0x1C772Cu;
        goto label_1c772c;
    }
    ctx->pc = 0x1C7724u;
    SET_GPR_U32(ctx, 31, 0x1C772Cu);
    ctx->pc = 0x1C7950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7950u, 0x1C7724u, 0x1C772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C772Cu;
label_1c772c:
    // 0x1c772c: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c7730:
    if (ctx->pc == 0x1C7730u) {
        ctx->pc = 0x1C7734u;
        goto label_1c7734;
    }
    ctx->pc = 0x1C772Cu;
    {
        const bool branch_taken_0x1c772c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c772c) {
            ctx->pc = 0x1C7768u;
            goto label_1c7768;
        }
    }
    ctx->pc = 0x1C7734u;
label_1c7734:
    // 0x1c7734: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c7734u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c7738:
    // 0x1c7738: 0xc0720dc  jal         func_1C8370
label_1c773c:
    if (ctx->pc == 0x1C773Cu) {
        ctx->pc = 0x1C7740u;
        goto label_1c7740;
    }
    ctx->pc = 0x1C7738u;
    SET_GPR_U32(ctx, 31, 0x1C7740u);
    ctx->pc = 0x1C8370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8370u, 0x1C7738u, 0x1C7740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7740u;
label_1c7740:
    // 0x1c7740: 0x10000009  b           . + 4 + (0x9 << 2)
label_1c7744:
    if (ctx->pc == 0x1C7744u) {
        ctx->pc = 0x1C7748u;
        goto label_1c7748;
    }
    ctx->pc = 0x1C7740u;
    {
        const bool branch_taken_0x1c7740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7740) {
            ctx->pc = 0x1C7768u;
            goto label_1c7768;
        }
    }
    ctx->pc = 0x1C7748u;
label_1c7748:
    // 0x1c7748: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c7748u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c774c:
    // 0x1c774c: 0xc0720e0  jal         func_1C8380
label_1c7750:
    if (ctx->pc == 0x1C7750u) {
        ctx->pc = 0x1C7754u;
        goto label_1c7754;
    }
    ctx->pc = 0x1C774Cu;
    SET_GPR_U32(ctx, 31, 0x1C7754u);
    ctx->pc = 0x1C8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8380u, 0x1C774Cu, 0x1C7754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7754u;
label_1c7754:
    // 0x1c7754: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c7758:
    if (ctx->pc == 0x1C7758u) {
        ctx->pc = 0x1C775Cu;
        goto label_1c775c;
    }
    ctx->pc = 0x1C7754u;
    {
        const bool branch_taken_0x1c7754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7754) {
            ctx->pc = 0x1C7768u;
            goto label_1c7768;
        }
    }
    ctx->pc = 0x1C775Cu;
label_1c775c:
    // 0x1c775c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c775cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_1c7760:
    // 0x1c7760: 0xc0720e4  jal         func_1C8390
label_1c7764:
    if (ctx->pc == 0x1C7764u) {
        ctx->pc = 0x1C7768u;
        goto label_1c7768;
    }
    ctx->pc = 0x1C7760u;
    SET_GPR_U32(ctx, 31, 0x1C7768u);
    ctx->pc = 0x1C8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8390u, 0x1C7760u, 0x1C7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7768u;
label_1c7768:
    // 0x1c7768: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c7768u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c776c:
    // 0x1c776c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c776cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c7770:
    // 0x1c7770: 0x3e00008  jr          $ra
label_1c7774:
    if (ctx->pc == 0x1C7774u) {
        ctx->pc = 0x1C7778u;
        goto label_1c7778;
    }
    ctx->pc = 0x1C7770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7778u;
label_1c7778:
    // 0x1c7778: 0x0  nop
    ctx->pc = 0x1c7778u;
    // NOP
label_1c777c:
    // 0x1c777c: 0x0  nop
    ctx->pc = 0x1c777cu;
    // NOP
    ctx->pc = 0x1c7780u;
}
