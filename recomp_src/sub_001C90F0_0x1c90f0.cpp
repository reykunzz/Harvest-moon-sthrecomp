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

// Function: sub_001C90F0
// Address: 0x1c90f0 - 0x1c9400
void sub_001C90F0_0x1c90f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C90F0_0x1c90f0");
#endif

    switch (ctx->pc) {
        case 0x1c9120u: goto label_1c9120;
        case 0x1c914cu: goto label_1c914c;
        case 0x1c9184u: goto label_1c9184;
        case 0x1c9198u: goto label_1c9198;
        case 0x1c91c8u: goto label_1c91c8;
        case 0x1c9204u: goto label_1c9204;
        case 0x1c9244u: goto label_1c9244;
        case 0x1c925cu: goto label_1c925c;
        case 0x1c929cu: goto label_1c929c;
        case 0x1c92b4u: goto label_1c92b4;
        case 0x1c92dcu: goto label_1c92dc;
        case 0x1c9330u: goto label_1c9330;
        case 0x1c933cu: goto label_1c933c;
        case 0x1c9364u: goto label_1c9364;
        case 0x1c9370u: goto label_1c9370;
        case 0x1c9398u: goto label_1c9398;
        case 0x1c93a0u: goto label_1c93a0;
        case 0x1c93b0u: goto label_1c93b0;
        case 0x1c93bcu: goto label_1c93bc;
        case 0x1c93ccu: goto label_1c93cc;
        default: break;
    }

    ctx->pc = 0x1c90f0u;

    // 0x1c90f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c90f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c90f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c90f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c90f8: 0x93838118  lbu         $v1, -0x7EE8($gp)
    ctx->pc = 0x1c90f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934808)));
    // 0x1c90fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c90fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9100: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c9100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c9104: 0x108300b1  beq         $a0, $v1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1C9104u;
    {
        const bool branch_taken_0x1c9104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9104) {
            ctx->pc = 0x1C93CCu;
            goto label_1c93cc;
        }
    }
    ctx->pc = 0x1C910Cu;
    // 0x1c910c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c910cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9110: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1c9110u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c9114: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c9114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9118: 0xc049060  jal         func_124180
    ctx->pc = 0x1C9118u;
    SET_GPR_U32(ctx, 31, 0x1C9120u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C9118u, 0x1C9120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9120u;
label_1c9120:
    // 0x1c9120: 0x93828118  lbu         $v0, -0x7EE8($gp)
    ctx->pc = 0x1c9120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934808)));
    // 0x1c9124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9128: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c9128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c912c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c912cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c9130: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c9130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c9134: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c9134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c9138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c913c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c913cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c9140: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c9140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c9144: 0xc049060  jal         func_124180
    ctx->pc = 0x1C9144u;
    SET_GPR_U32(ctx, 31, 0x1C914Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C9144u, 0x1C914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C914Cu;
label_1c914c:
    // 0x1c914c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1c914cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9150: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1c9150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9154: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9154u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9158: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c9158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c915c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c915cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9160: 0x0  nop
    ctx->pc = 0x1c9160u;
    // NOP
    // 0x1c9164: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c9164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1c9168: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1c9168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c916c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1c916cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9170: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c9170u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9174: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c9174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c9178: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1c9178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c917c: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C917Cu;
    SET_GPR_U32(ctx, 31, 0x1C9184u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C917Cu, 0x1C9184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9184u;
label_1c9184:
    // 0x1c9184: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x1c9184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1c9188: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c9188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c918c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c918cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c9190: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1C9190u;
    SET_GPR_U32(ctx, 31, 0x1C9198u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1C9190u, 0x1C9198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9198u;
label_1c9198:
    // 0x1c9198: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1c9198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c919c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c919cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c91a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c91a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c91a4: 0x0  nop
    ctx->pc = 0x1c91a4u;
    // NOP
    // 0x1c91a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c91a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c91ac: 0x0  nop
    ctx->pc = 0x1c91acu;
    // NOP
    // 0x1c91b0: 0x4501006c  bc1t        . + 4 + (0x6C << 2)
    ctx->pc = 0x1C91B0u;
    {
        const bool branch_taken_0x1c91b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c91b0) {
            ctx->pc = 0x1C9364u;
            goto label_1c9364;
        }
    }
    ctx->pc = 0x1C91B8u;
    // 0x1c91b8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c91b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c91bc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c91bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c91c0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C91C0u;
    SET_GPR_U32(ctx, 31, 0x1C91C8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C91C0u, 0x1C91C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C91C8u;
label_1c91c8:
    // 0x1c91c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c91c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c91cc: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c91ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c91d0: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1c91d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1c91d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c91d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c91d8: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1c91d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c91dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c91dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c91e0: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c91e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c91e4: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1c91e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c91e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c91e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c91ec: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C91ECu;
    {
        const bool branch_taken_0x1c91ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c91ec) {
            ctx->pc = 0x1C9204u;
            goto label_1c9204;
        }
    }
    ctx->pc = 0x1C91F4u;
    // 0x1c91f4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c91f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c91f8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1c91f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c91fc: 0xc04e150  jal         func_138540
    ctx->pc = 0x1C91FCu;
    SET_GPR_U32(ctx, 31, 0x1C9204u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1C91FCu, 0x1C9204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9204u;
label_1c9204:
    // 0x1c9204: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9208: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9208u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c920c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c920cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9210: 0x286300c8  slti        $v1, $v1, 0xC8
    ctx->pc = 0x1c9210u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1c9214: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C9214u;
    {
        const bool branch_taken_0x1c9214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9214) {
            ctx->pc = 0x1C925Cu;
            goto label_1c925c;
        }
    }
    ctx->pc = 0x1C921Cu;
    // 0x1c921c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c921cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9220: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c9220u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c9224: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c9224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9228: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c9228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c922c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C922Cu;
    {
        const bool branch_taken_0x1c922c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c922c) {
            ctx->pc = 0x1C9244u;
            goto label_1c9244;
        }
    }
    ctx->pc = 0x1C9234u;
    // 0x1c9234: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9238: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c9238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c923c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C923Cu;
    SET_GPR_U32(ctx, 31, 0x1C9244u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C923Cu, 0x1C9244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9244u;
label_1c9244:
    // 0x1c9244: 0x3c034140  lui         $v1, 0x4140
    ctx->pc = 0x1c9244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16704 << 16));
    // 0x1c9248: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c9248u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c924c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c924cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9250: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c9250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
    // 0x1c9254: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C9254u;
    {
        const bool branch_taken_0x1c9254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9254) {
            ctx->pc = 0x1C92ECu;
            goto label_1c92ec;
        }
    }
    ctx->pc = 0x1C925Cu;
label_1c925c:
    // 0x1c925c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c925cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9260: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c9260u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9264: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c9264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9268: 0x2863008c  slti        $v1, $v1, 0x8C
    ctx->pc = 0x1c9268u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x1c926c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C926Cu;
    {
        const bool branch_taken_0x1c926c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c926c) {
            ctx->pc = 0x1C92B4u;
            goto label_1c92b4;
        }
    }
    ctx->pc = 0x1C9274u;
    // 0x1c9274: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9278: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c9278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c927c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c927cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c9280: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c9280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c9284: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9284u;
    {
        const bool branch_taken_0x1c9284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9284) {
            ctx->pc = 0x1C929Cu;
            goto label_1c929c;
        }
    }
    ctx->pc = 0x1C928Cu;
    // 0x1c928c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c928cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9290: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c9290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c9294: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C9294u;
    SET_GPR_U32(ctx, 31, 0x1C929Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C9294u, 0x1C929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C929Cu;
label_1c929c:
    // 0x1c929c: 0x3c034110  lui         $v1, 0x4110
    ctx->pc = 0x1c929cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16656 << 16));
    // 0x1c92a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c92a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c92a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c92a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c92a8: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c92a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
    // 0x1c92ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C92ACu;
    {
        const bool branch_taken_0x1c92ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c92ac) {
            ctx->pc = 0x1C92ECu;
            goto label_1c92ec;
        }
    }
    ctx->pc = 0x1C92B4u;
label_1c92b4:
    // 0x1c92b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c92b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c92b8: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c92b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c92bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c92bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c92c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c92c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c92c4: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C92C4u;
    {
        const bool branch_taken_0x1c92c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c92c4) {
            ctx->pc = 0x1C92DCu;
            goto label_1c92dc;
        }
    }
    ctx->pc = 0x1C92CCu;
    // 0x1c92cc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c92ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c92d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c92d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c92d4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C92D4u;
    SET_GPR_U32(ctx, 31, 0x1C92DCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C92D4u, 0x1C92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C92DCu;
label_1c92dc:
    // 0x1c92dc: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1c92dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1c92e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c92e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c92e4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c92e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c92e8: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c92e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
label_1c92ec:
    // 0x1c92ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c92ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c92f0: 0xc4219ff0  lwc1        $f1, -0x6010($at)
    ctx->pc = 0x1c92f0u;
    { uint32_t bits = FAST_READ32(0x859FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c92f4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c92f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c92f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c92f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c92fc: 0x0  nop
    ctx->pc = 0x1c92fcu;
    // NOP
    // 0x1c9300: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1c9300u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c9304: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9308: 0xe4219ff0  swc1        $f1, -0x6010($at)
    ctx->pc = 0x1c9308u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c930c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c930cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9310: 0x0  nop
    ctx->pc = 0x1c9310u;
    // NOP
    // 0x1c9314: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c9314u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c9318: 0x0  nop
    ctx->pc = 0x1c9318u;
    // NOP
    // 0x1c931c: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x1C931Cu;
    {
        const bool branch_taken_0x1c931c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c931c) {
            ctx->pc = 0x1C93ECu;
            goto label_1c93ec;
        }
    }
    ctx->pc = 0x1C9324u;
    // 0x1c9324: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9328: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C9328u;
    SET_GPR_U32(ctx, 31, 0x1C9330u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C9328u, 0x1C9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9330u;
label_1c9330:
    // 0x1c9330: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9334: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1C9334u;
    SET_GPR_U32(ctx, 31, 0x1C933Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1C9334u, 0x1C933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C933Cu;
label_1c933c:
    // 0x1c933c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c933cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9340: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c9340u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9344: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x1c9344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x1c9348: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c934c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c934cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c9350: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9354: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c9354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9358: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1c9358u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c935c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C935Cu;
    {
        const bool branch_taken_0x1c935c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c935c) {
            ctx->pc = 0x1C93ECu;
            goto label_1c93ec;
        }
    }
    ctx->pc = 0x1C9364u;
label_1c9364:
    // 0x1c9364: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c9368: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C9368u;
    SET_GPR_U32(ctx, 31, 0x1C9370u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C9368u, 0x1C9370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9370u;
label_1c9370:
    // 0x1c9370: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9374: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c9374u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9378: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1c9378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1c937c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c9380: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9380u;
    {
        const bool branch_taken_0x1c9380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9380) {
            ctx->pc = 0x1C93A0u;
            goto label_1c93a0;
        }
    }
    ctx->pc = 0x1C9388u;
    // 0x1c9388: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c9388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c938c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c938cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c9390: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C9390u;
    SET_GPR_U32(ctx, 31, 0x1C9398u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C9390u, 0x1C9398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9398u;
label_1c9398:
    // 0x1c9398: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9398u;
    {
        const bool branch_taken_0x1c9398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9398) {
            ctx->pc = 0x1C93B0u;
            goto label_1c93b0;
        }
    }
    ctx->pc = 0x1C93A0u;
label_1c93a0:
    // 0x1c93a0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c93a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c93a4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c93a8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C93A8u;
    SET_GPR_U32(ctx, 31, 0x1C93B0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C93A8u, 0x1C93B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93B0u;
label_1c93b0:
    // 0x1c93b0: 0x93848118  lbu         $a0, -0x7EE8($gp)
    ctx->pc = 0x1c93b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934808)));
    // 0x1c93b4: 0xc070a7c  jal         func_1C29F0
    ctx->pc = 0x1C93B4u;
    SET_GPR_U32(ctx, 31, 0x1C93BCu);
    ctx->pc = 0x1C29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C29F0u, 0x1C93B4u, 0x1C93BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93BCu;
label_1c93bc:
    // 0x1c93bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c93bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c93c0: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1c93c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c93c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C93C4u;
    {
        const bool branch_taken_0x1c93c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c93c4) {
            ctx->pc = 0x1C93ECu;
            goto label_1c93ec;
        }
    }
    ctx->pc = 0x1C93CCu;
label_1c93cc:
    // 0x1c93cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c93ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c93d0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c93d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c93d4: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x1c93d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x1c93d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c93d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c93dc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c93dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c93e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c93e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c93e4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c93e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c93e8: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1c93e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1c93ec:
    // 0x1c93ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c93ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c93f0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c93f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c93f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C93F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C93F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C93FCu;
    // 0x1c93fc: 0x0  nop
    ctx->pc = 0x1c93fcu;
    // NOP
    ctx->pc = 0x1c9400u;
}
