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

// Function: sub_001413F0
// Address: 0x1413f0 - 0x1415f0
void sub_001413F0_0x1413f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001413F0_0x1413f0");
#endif

    switch (ctx->pc) {
        case 0x14148cu: goto label_14148c;
        case 0x1414b4u: goto label_1414b4;
        case 0x1414c0u: goto label_1414c0;
        case 0x1414ccu: goto label_1414cc;
        case 0x1414e0u: goto label_1414e0;
        case 0x1414f4u: goto label_1414f4;
        case 0x141568u: goto label_141568;
        case 0x141578u: goto label_141578;
        case 0x1415acu: goto label_1415ac;
        default: break;
    }

    ctx->pc = 0x1413f0u;

    // 0x1413f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1413f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1413f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1413f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1413f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1413f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1413fc: 0xa3a40060  sb          $a0, 0x60($sp)
    ctx->pc = 0x1413fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 4));
    // 0x141400: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x141400u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x141404: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x141404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x141408: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x141408u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14140c: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x14140cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141410: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141414: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141418: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14141c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141424: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x141424u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141428: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x141428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14142c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14142cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141430: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x141430u;
    {
        const bool branch_taken_0x141430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x141430) {
            ctx->pc = 0x1415D4u;
            goto label_1415d4;
        }
    }
    ctx->pc = 0x141438u;
    // 0x141438: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x141438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x14143c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14143cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141440: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141444: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141448: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14144c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14144cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141450: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x141450u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141454: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x141454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141458: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x141458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14145c: 0x1062005d  beq         $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x14145Cu;
    {
        const bool branch_taken_0x14145c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14145c) {
            ctx->pc = 0x1415D4u;
            goto label_1415d4;
        }
    }
    ctx->pc = 0x141464u;
    // 0x141464: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x141464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141468: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14146c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14146cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141470: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x141474: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x141474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x141478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14147c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x14147cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141480: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x141480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141484: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x141484u;
    SET_GPR_U32(ctx, 31, 0x14148Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x141484u, 0x14148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14148Cu;
label_14148c:
    // 0x14148c: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x14148cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x141490: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141494: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x141494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x141498: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x141498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14149c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x14149cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1414a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1414a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1414a4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1414a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1414a8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1414a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1414ac: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1414ACu;
    SET_GPR_U32(ctx, 31, 0x1414B4u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1414ACu, 0x1414B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1414B4u;
label_1414b4:
    // 0x1414b4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1414b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1414b8: 0xc04a240  jal         func_128900
    ctx->pc = 0x1414B8u;
    SET_GPR_U32(ctx, 31, 0x1414C0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1414B8u, 0x1414C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1414C0u;
label_1414c0:
    // 0x1414c0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1414c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1414c4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1414C4u;
    SET_GPR_U32(ctx, 31, 0x1414CCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1414C4u, 0x1414CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1414CCu;
label_1414cc:
    // 0x1414cc: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x1414ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1414d0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1414d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1414d4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1414d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1414d8: 0xc04a260  jal         func_128980
    ctx->pc = 0x1414D8u;
    SET_GPR_U32(ctx, 31, 0x1414E0u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x1414D8u, 0x1414E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1414E0u;
label_1414e0:
    // 0x1414e0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1414e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1414e4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1414e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1414e8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1414e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1414ec: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x1414ECu;
    SET_GPR_U32(ctx, 31, 0x1414F4u);
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x1414ECu, 0x1414F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1414F4u;
label_1414f4:
    // 0x1414f4: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x1414f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1414f8: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x1414f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x1414fc: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1414fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x141500: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141504: 0x0  nop
    ctx->pc = 0x141504u;
    // NOP
    // 0x141508: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x141508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14150c: 0x0  nop
    ctx->pc = 0x14150cu;
    // NOP
    // 0x141510: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x141510u;
    {
        const bool branch_taken_0x141510 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x141510) {
            ctx->pc = 0x141578u;
            goto label_141578;
        }
    }
    ctx->pc = 0x141518u;
    // 0x141518: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x141518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14151c: 0x3c02bf19  lui         $v0, 0xBF19
    ctx->pc = 0x14151cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48921 << 16));
    // 0x141520: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x141520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x141524: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141528: 0x0  nop
    ctx->pc = 0x141528u;
    // NOP
    // 0x14152c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14152cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x141530: 0x0  nop
    ctx->pc = 0x141530u;
    // NOP
    // 0x141534: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x141534u;
    {
        const bool branch_taken_0x141534 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x141534) {
            ctx->pc = 0x141578u;
            goto label_141578;
        }
    }
    ctx->pc = 0x14153Cu;
    // 0x14153c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x14153cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x141540: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x141540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141544: 0x0  nop
    ctx->pc = 0x141544u;
    // NOP
    // 0x141548: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x141548u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14154c: 0x0  nop
    ctx->pc = 0x14154cu;
    // NOP
    // 0x141550: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x141550u;
    {
        const bool branch_taken_0x141550 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x141550) {
            ctx->pc = 0x141568u;
            goto label_141568;
        }
    }
    ctx->pc = 0x141558u;
    // 0x141558: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x141558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14155c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14155cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141560: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x141560u;
    {
        const bool branch_taken_0x141560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141560) {
            ctx->pc = 0x1415D4u;
            goto label_1415d4;
        }
    }
    ctx->pc = 0x141568u;
label_141568:
    // 0x141568: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x141568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14156c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14156cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141570: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x141570u;
    {
        const bool branch_taken_0x141570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141570) {
            ctx->pc = 0x1415D4u;
            goto label_1415d4;
        }
    }
    ctx->pc = 0x141578u;
label_141578:
    // 0x141578: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x141578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14157c: 0x3c023f26  lui         $v0, 0x3F26
    ctx->pc = 0x14157cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16166 << 16));
    // 0x141580: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x141580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x141584: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141588: 0x0  nop
    ctx->pc = 0x141588u;
    // NOP
    // 0x14158c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14158cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x141590: 0x0  nop
    ctx->pc = 0x141590u;
    // NOP
    // 0x141594: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x141594u;
    {
        const bool branch_taken_0x141594 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x141594) {
            ctx->pc = 0x1415ACu;
            goto label_1415ac;
        }
    }
    ctx->pc = 0x14159Cu;
    // 0x14159c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1415a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1415a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1415a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1415A4u;
    {
        const bool branch_taken_0x1415a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1415a4) {
            ctx->pc = 0x1415D4u;
            goto label_1415d4;
        }
    }
    ctx->pc = 0x1415ACu;
label_1415ac:
    // 0x1415ac: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x1415acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1415b0: 0x3c02bf26  lui         $v0, 0xBF26
    ctx->pc = 0x1415b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48934 << 16));
    // 0x1415b4: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1415b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1415b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1415b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1415bc: 0x0  nop
    ctx->pc = 0x1415bcu;
    // NOP
    // 0x1415c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1415c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1415c4: 0x0  nop
    ctx->pc = 0x1415c4u;
    // NOP
    // 0x1415c8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1415C8u;
    {
        const bool branch_taken_0x1415c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1415c8) {
            ctx->pc = 0x1415D4u;
            goto label_1415d4;
        }
    }
    ctx->pc = 0x1415D0u;
    // 0x1415d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1415d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1415d4:
    // 0x1415d4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1415d4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1415d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1415d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1415dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1415dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1415e0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1415e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1415e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1415E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1415E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1415ECu;
    // 0x1415ec: 0x0  nop
    ctx->pc = 0x1415ecu;
    // NOP
    ctx->pc = 0x1415f0u;
}
