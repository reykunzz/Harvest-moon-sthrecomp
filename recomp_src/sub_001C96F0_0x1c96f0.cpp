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

// Function: sub_001C96F0
// Address: 0x1c96f0 - 0x1c99c0
void sub_001C96F0_0x1c96f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C96F0_0x1c96f0");
#endif

    switch (ctx->pc) {
        case 0x1c9778u: goto label_1c9778;
        case 0x1c9780u: goto label_1c9780;
        case 0x1c9794u: goto label_1c9794;
        case 0x1c97c0u: goto label_1c97c0;
        case 0x1c97d4u: goto label_1c97d4;
        case 0x1c9848u: goto label_1c9848;
        case 0x1c9850u: goto label_1c9850;
        case 0x1c98a8u: goto label_1c98a8;
        case 0x1c98c0u: goto label_1c98c0;
        case 0x1c98d8u: goto label_1c98d8;
        case 0x1c9998u: goto label_1c9998;
        case 0x1c99a4u: goto label_1c99a4;
        default: break;
    }

    ctx->pc = 0x1c96f0u;

    // 0x1c96f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c96f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c96f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c96f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c96f8: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1c96f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c96fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c96fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9700: 0x0  nop
    ctx->pc = 0x1c9700u;
    // NOP
    // 0x1c9704: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c9704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1c9708: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1c9708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c970c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c970cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9710: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c9710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c9714: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9718: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1c9718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c971c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c971cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9720: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1c9720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c9724: 0x1083009f  beq         $a0, $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x1C9724u;
    {
        const bool branch_taken_0x1c9724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9724) {
            ctx->pc = 0x1C99A4u;
            goto label_1c99a4;
        }
    }
    ctx->pc = 0x1C972Cu;
    // 0x1c972c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c972cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9730: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9734: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c9734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c9738: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c9738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c973c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c9740: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c9744: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c9744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c9748: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x1c9748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x1c974c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c974cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9750: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x1c9750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x1c9754: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9754u;
    {
        const bool branch_taken_0x1c9754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9754) {
            ctx->pc = 0x1C9780u;
            goto label_1c9780;
        }
    }
    ctx->pc = 0x1C975Cu;
    // 0x1c975c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c975cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9760: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9764: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c9764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c9768: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c9768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c976c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c976cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c9770: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C9770u;
    SET_GPR_U32(ctx, 31, 0x1C9778u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C9770u, 0x1C9778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9778u;
label_1c9778:
    // 0x1c9778: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x1C9778u;
    {
        const bool branch_taken_0x1c9778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9778) {
            ctx->pc = 0x1C99A4u;
            goto label_1c99a4;
        }
    }
    ctx->pc = 0x1C9780u;
label_1c9780:
    // 0x1c9780: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9784: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c9784u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c9788: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c9788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c978c: 0xc049060  jal         func_124180
    ctx->pc = 0x1C978Cu;
    SET_GPR_U32(ctx, 31, 0x1C9794u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C978Cu, 0x1C9794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9794u;
label_1c9794:
    // 0x1c9794: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c9794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9798: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c979c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c979cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c97a0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c97a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c97a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c97a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c97a8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c97ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c97acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c97b0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c97b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c97b4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c97b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c97b8: 0xc049060  jal         func_124180
    ctx->pc = 0x1C97B8u;
    SET_GPR_U32(ctx, 31, 0x1C97C0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C97B8u, 0x1C97C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C97C0u;
label_1c97c0:
    // 0x1c97c0: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1c97c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1c97c4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c97c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c97c8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c97c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c97cc: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1C97CCu;
    SET_GPR_U32(ctx, 31, 0x1C97D4u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1C97CCu, 0x1C97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C97D4u;
label_1c97d4:
    // 0x1c97d4: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1c97d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c97d8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1c97d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1c97dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c97dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c97e0: 0x0  nop
    ctx->pc = 0x1c97e0u;
    // NOP
    // 0x1c97e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c97e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c97e8: 0x0  nop
    ctx->pc = 0x1c97e8u;
    // NOP
    // 0x1c97ec: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x1C97ECu;
    {
        const bool branch_taken_0x1c97ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c97ec) {
            ctx->pc = 0x1C98A8u;
            goto label_1c98a8;
        }
    }
    ctx->pc = 0x1C97F4u;
    // 0x1c97f4: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1c97f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c97f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c97f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c97fc: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c97fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1c9800: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c9800u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c9804: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c9804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c9808: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c9808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c980c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c980cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9810: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c9810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c9814: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1c9814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c9818: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c9818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c981c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1C981Cu;
    {
        const bool branch_taken_0x1c981c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c981c) {
            ctx->pc = 0x1C9850u;
            goto label_1c9850;
        }
    }
    ctx->pc = 0x1C9824u;
    // 0x1c9824: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c9824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c982c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c982cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c9830: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c9830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9834: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c9834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c9838: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1c9838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c983c: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1c983cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c9840: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1C9840u;
    SET_GPR_U32(ctx, 31, 0x1C9848u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1C9840u, 0x1C9848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9848u;
label_1c9848:
    // 0x1c9848: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C9848u;
    {
        const bool branch_taken_0x1c9848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9848) {
            ctx->pc = 0x1C98D8u;
            goto label_1c98d8;
        }
    }
    ctx->pc = 0x1C9850u;
label_1c9850:
    // 0x1c9850: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c9850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9854: 0x0  nop
    ctx->pc = 0x1c9854u;
    // NOP
    // 0x1c9858: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c9858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1c985c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1c985cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9860: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9864: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c9864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1c9868: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c9868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c986c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c986cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c9870: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c9870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c9874: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9878: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c9878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c987c: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x1c987cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1c9880: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1c9880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c9884: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1c9884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9888: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1c9888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c988c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1c988cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9890: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1c9890u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c9894: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1c9894u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1c9898: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1c9898u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1c989c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1c989cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1c98a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C98A0u;
    {
        const bool branch_taken_0x1c98a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c98a0) {
            ctx->pc = 0x1C98D8u;
            goto label_1c98d8;
        }
    }
    ctx->pc = 0x1C98A8u;
label_1c98a8:
    // 0x1c98a8: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c98a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c98ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c98acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c98b0: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c98b4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c98b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c98b8: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C98B8u;
    SET_GPR_U32(ctx, 31, 0x1C98C0u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C98B8u, 0x1C98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98C0u;
label_1c98c0:
    // 0x1c98c0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c98c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c98c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c98c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c98c8: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c98c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c98cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c98ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c98d0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1C98D0u;
    SET_GPR_U32(ctx, 31, 0x1C98D8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1C98D0u, 0x1C98D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98D8u;
label_1c98d8:
    // 0x1c98d8: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1c98d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c98dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c98dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c98e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1c98e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c98e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c98e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c98e8: 0x2463a3d0  addiu       $v1, $v1, -0x5C30
    ctx->pc = 0x1c98e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943696));
    // 0x1c98ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c98ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c98f0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1c98f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c98f4: 0x3c034019  lui         $v1, 0x4019
    ctx->pc = 0x1c98f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16409 << 16));
    // 0x1c98f8: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1c98f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1c98fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c98fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9900: 0x0  nop
    ctx->pc = 0x1c9900u;
    // NOP
    // 0x1c9904: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9904u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9908: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1c9908u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c990c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1c990cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9910: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9914: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1c9914u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c9918: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c9918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c991c: 0x2463a3d0  addiu       $v1, $v1, -0x5C30
    ctx->pc = 0x1c991cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943696));
    // 0x1c9920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9924: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1c9924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9928: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c9928u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c992c: 0x0  nop
    ctx->pc = 0x1c992cu;
    // NOP
    // 0x1c9930: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c9930u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c9934: 0x0  nop
    ctx->pc = 0x1c9934u;
    // NOP
    // 0x1c9938: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x1C9938u;
    {
        const bool branch_taken_0x1c9938 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c9938) {
            ctx->pc = 0x1C99A4u;
            goto label_1c99a4;
        }
    }
    ctx->pc = 0x1C9940u;
    // 0x1c9940: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c9940u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9944: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c9944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9948: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c994c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1c994cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c9950: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c9950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c9954: 0x2442a3d0  addiu       $v0, $v0, -0x5C30
    ctx->pc = 0x1c9954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943696));
    // 0x1c9958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c995c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c995cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c9960: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c9960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9964: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c9964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9968: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c9968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c996c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c996cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c9970: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1c9970u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c9974: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1c9974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c9978: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c997c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c997cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c9980: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c9980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9984: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c9984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c9988: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c9988u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c998c: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c998cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1c9990: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C9990u;
    SET_GPR_U32(ctx, 31, 0x1C9998u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C9990u, 0x1C9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9998u;
label_1c9998:
    // 0x1c9998: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x1c9998u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c999c: 0xc071164  jal         func_1C4590
    ctx->pc = 0x1C999Cu;
    SET_GPR_U32(ctx, 31, 0x1C99A4u);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1C999Cu, 0x1C99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99A4u;
label_1c99a4:
    // 0x1c99a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c99a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c99a8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c99a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c99ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C99ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C99ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C99B4u;
    // 0x1c99b4: 0x0  nop
    ctx->pc = 0x1c99b4u;
    // NOP
    // 0x1c99b8: 0x0  nop
    ctx->pc = 0x1c99b8u;
    // NOP
    // 0x1c99bc: 0x0  nop
    ctx->pc = 0x1c99bcu;
    // NOP
    ctx->pc = 0x1c99c0u;
}
