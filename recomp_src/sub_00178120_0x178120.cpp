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

// Function: sub_00178120
// Address: 0x178120 - 0x178600
void sub_00178120_0x178120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178120_0x178120");
#endif

    switch (ctx->pc) {
        case 0x17815cu: goto label_17815c;
        case 0x178170u: goto label_178170;
        case 0x1781b8u: goto label_1781b8;
        case 0x178214u: goto label_178214;
        case 0x178270u: goto label_178270;
        case 0x1782ccu: goto label_1782cc;
        case 0x178344u: goto label_178344;
        case 0x1783acu: goto label_1783ac;
        case 0x17841cu: goto label_17841c;
        case 0x178478u: goto label_178478;
        case 0x1784d4u: goto label_1784d4;
        case 0x178530u: goto label_178530;
        case 0x17858cu: goto label_17858c;
        default: break;
    }

    ctx->pc = 0x178120u;

    // 0x178120: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x178120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x178124: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x178124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x178128: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x178128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17812c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17812cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x178130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178134: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178138: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x178138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17813c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x17813cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178140: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x178140u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178144: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x178144u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178148: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x178148u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17814c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17814cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178150: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x178150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x178154: 0xc052598  jal         func_149660
    ctx->pc = 0x178154u;
    SET_GPR_U32(ctx, 31, 0x17815Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x178154u, 0x17815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17815Cu;
label_17815c:
    // 0x17815c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x17815Cu;
    {
        const bool branch_taken_0x17815c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17815c) {
            ctx->pc = 0x1781ACu;
            goto label_1781ac;
        }
    }
    ctx->pc = 0x178164u;
    // 0x178164: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x178164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178168: 0xc050610  jal         func_141840
    ctx->pc = 0x178168u;
    SET_GPR_U32(ctx, 31, 0x178170u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178168u, 0x178170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178170u;
label_178170:
    // 0x178170: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178174: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178178: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17817c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17817cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178180: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178188: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17818c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17818cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178190: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x178190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178194: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x178194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x178198: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x178198u;
    {
        const bool branch_taken_0x178198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178198) {
            ctx->pc = 0x1781ACu;
            goto label_1781ac;
        }
    }
    ctx->pc = 0x1781A0u;
    // 0x1781a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1781a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1781a4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1781a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1781a8: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x1781a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1781ac:
    // 0x1781ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1781acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1781b0: 0xc050610  jal         func_141840
    ctx->pc = 0x1781B0u;
    SET_GPR_U32(ctx, 31, 0x1781B8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1781B0u, 0x1781B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1781B8u;
label_1781b8:
    // 0x1781b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1781b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1781bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1781bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1781c0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1781c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1781c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1781c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1781c8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1781c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1781cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1781ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1781d0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1781d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1781d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1781d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1781d8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1781d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1781dc: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x1781dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1781e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1781E0u;
    {
        const bool branch_taken_0x1781e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1781e0) {
            ctx->pc = 0x178208u;
            goto label_178208;
        }
    }
    ctx->pc = 0x1781E8u;
    // 0x1781e8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1781e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1781ec: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1781ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1781f0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1781f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1781f4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1781F4u;
    {
        const bool branch_taken_0x1781f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1781f4) {
            ctx->pc = 0x178208u;
            goto label_178208;
        }
    }
    ctx->pc = 0x1781FCu;
    // 0x1781fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1781fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x178200: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x178200u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178204: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x178204u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_178208:
    // 0x178208: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x178208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17820c: 0xc050610  jal         func_141840
    ctx->pc = 0x17820Cu;
    SET_GPR_U32(ctx, 31, 0x178214u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17820Cu, 0x178214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178214u;
label_178214:
    // 0x178214: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178218: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17821c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17821cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178220: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178224: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17822c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17822cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178230: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178230u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178234: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x178234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178238: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x178238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x17823c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17823Cu;
    {
        const bool branch_taken_0x17823c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17823c) {
            ctx->pc = 0x178264u;
            goto label_178264;
        }
    }
    ctx->pc = 0x178244u;
    // 0x178244: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x178244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178248: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x178248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17824c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x17824cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178250: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x178250u;
    {
        const bool branch_taken_0x178250 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178250) {
            ctx->pc = 0x178264u;
            goto label_178264;
        }
    }
    ctx->pc = 0x178258u;
    // 0x178258: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x178258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17825c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x17825cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178260: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x178260u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_178264:
    // 0x178264: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x178264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x178268: 0xc050610  jal         func_141840
    ctx->pc = 0x178268u;
    SET_GPR_U32(ctx, 31, 0x178270u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178268u, 0x178270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178270u;
label_178270:
    // 0x178270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178274: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178278: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17827c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17827cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178280: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178288: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17828c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17828cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178290: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x178290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178294: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x178294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x178298: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x178298u;
    {
        const bool branch_taken_0x178298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178298) {
            ctx->pc = 0x1782C0u;
            goto label_1782c0;
        }
    }
    ctx->pc = 0x1782A0u;
    // 0x1782a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1782a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1782a4: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1782a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1782a8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1782a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1782ac: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1782ACu;
    {
        const bool branch_taken_0x1782ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1782ac) {
            ctx->pc = 0x1782C0u;
            goto label_1782c0;
        }
    }
    ctx->pc = 0x1782B4u;
    // 0x1782b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1782b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1782b8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1782b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1782bc: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x1782bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1782c0:
    // 0x1782c0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1782c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1782c4: 0xc050610  jal         func_141840
    ctx->pc = 0x1782C4u;
    SET_GPR_U32(ctx, 31, 0x1782CCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1782C4u, 0x1782CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1782CCu;
label_1782cc:
    // 0x1782cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1782ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1782d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1782d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1782d4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1782d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1782d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1782d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1782dc: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1782dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1782e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1782e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1782e4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1782e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1782e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1782e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1782ec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1782ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1782f0: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x1782f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1782f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1782F4u;
    {
        const bool branch_taken_0x1782f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1782f4) {
            ctx->pc = 0x17831Cu;
            goto label_17831c;
        }
    }
    ctx->pc = 0x1782FCu;
    // 0x1782fc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1782fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178300: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x178300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x178304: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x178304u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178308: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x178308u;
    {
        const bool branch_taken_0x178308 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178308) {
            ctx->pc = 0x17831Cu;
            goto label_17831c;
        }
    }
    ctx->pc = 0x178310u;
    // 0x178310: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x178310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x178314: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x178314u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178318: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x178318u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_17831c:
    // 0x17831c: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x17831cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x178320: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178324: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x178324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x178328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x178328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17832c: 0x146200ab  bne         $v1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x17832Cu;
    {
        const bool branch_taken_0x17832c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17832c) {
            ctx->pc = 0x1785DCu;
            goto label_1785dc;
        }
    }
    ctx->pc = 0x178334u;
    // 0x178334: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x178334u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178338: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x178338u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17833c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17833Cu;
    {
        const bool branch_taken_0x17833c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17833c) {
            ctx->pc = 0x178378u;
            goto label_178378;
        }
    }
    ctx->pc = 0x178344u;
label_178344:
    // 0x178344: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x178344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x178348: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x178348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x17834c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17834cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178350: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x178350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x178354: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178358: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x178358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17835c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x17835cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x178360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x178360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178364: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x178364u;
    {
        const bool branch_taken_0x178364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x178364) {
            ctx->pc = 0x178388u;
            goto label_178388;
        }
    }
    ctx->pc = 0x17836Cu;
    // 0x17836c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17836cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x178370: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x178370u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178374: 0x0  nop
    ctx->pc = 0x178374u;
    // NOP
label_178378:
    // 0x178378: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x178378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17837c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x17837cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x178380: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x178380u;
    {
        const bool branch_taken_0x178380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178380) {
            ctx->pc = 0x178344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178344;
        }
    }
    ctx->pc = 0x178388u;
label_178388:
    // 0x178388: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x178388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17838c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x17838cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x178390: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x178390u;
    {
        const bool branch_taken_0x178390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x178390) {
            ctx->pc = 0x1783A0u;
            goto label_1783a0;
        }
    }
    ctx->pc = 0x178398u;
    // 0x178398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x178398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17839c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17839cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1783a0:
    // 0x1783a0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1783a0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1783a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1783A4u;
    {
        const bool branch_taken_0x1783a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1783a4) {
            ctx->pc = 0x1783E0u;
            goto label_1783e0;
        }
    }
    ctx->pc = 0x1783ACu;
label_1783ac:
    // 0x1783ac: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1783acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1783b0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1783b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1783b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1783b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1783b8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1783b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1783bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1783bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1783c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1783c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1783c4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1783c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1783c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1783c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1783cc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1783CCu;
    {
        const bool branch_taken_0x1783cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1783cc) {
            ctx->pc = 0x1783F0u;
            goto label_1783f0;
        }
    }
    ctx->pc = 0x1783D4u;
    // 0x1783d4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1783d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1783d8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1783d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1783dc: 0x0  nop
    ctx->pc = 0x1783dcu;
    // NOP
label_1783e0:
    // 0x1783e0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1783e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1783e4: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1783e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1783e8: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1783E8u;
    {
        const bool branch_taken_0x1783e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1783e8) {
            ctx->pc = 0x1783ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1783ac;
        }
    }
    ctx->pc = 0x1783F0u;
label_1783f0:
    // 0x1783f0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1783f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1783f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1783f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1783f8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1783F8u;
    {
        const bool branch_taken_0x1783f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1783f8) {
            ctx->pc = 0x178408u;
            goto label_178408;
        }
    }
    ctx->pc = 0x178400u;
    // 0x178400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x178400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178404: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178404u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_178408:
    // 0x178408: 0x12000074  beqz        $s0, . + 4 + (0x74 << 2)
    ctx->pc = 0x178408u;
    {
        const bool branch_taken_0x178408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x178408) {
            ctx->pc = 0x1785DCu;
            goto label_1785dc;
        }
    }
    ctx->pc = 0x178410u;
    // 0x178410: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x178410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x178414: 0xc050610  jal         func_141840
    ctx->pc = 0x178414u;
    SET_GPR_U32(ctx, 31, 0x17841Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178414u, 0x17841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17841Cu;
label_17841c:
    // 0x17841c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178420: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178424: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178428: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17842c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x17842cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178434: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178438: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178438u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17843c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x17843cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178440: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x178440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x178444: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x178444u;
    {
        const bool branch_taken_0x178444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178444) {
            ctx->pc = 0x17846Cu;
            goto label_17846c;
        }
    }
    ctx->pc = 0x17844Cu;
    // 0x17844c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17844cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178450: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x178450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x178454: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x178454u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178458: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x178458u;
    {
        const bool branch_taken_0x178458 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178458) {
            ctx->pc = 0x17846Cu;
            goto label_17846c;
        }
    }
    ctx->pc = 0x178460u;
    // 0x178460: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x178460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x178464: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x178464u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178468: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x178468u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_17846c:
    // 0x17846c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x17846cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x178470: 0xc050610  jal         func_141840
    ctx->pc = 0x178470u;
    SET_GPR_U32(ctx, 31, 0x178478u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178470u, 0x178478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178478u;
label_178478:
    // 0x178478: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17847c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17847cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178480: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178484: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178488: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x17848c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178490: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178494: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178494u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178498: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x178498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17849c: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x17849cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1784a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1784A0u;
    {
        const bool branch_taken_0x1784a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1784a0) {
            ctx->pc = 0x1784C8u;
            goto label_1784c8;
        }
    }
    ctx->pc = 0x1784A8u;
    // 0x1784a8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1784a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1784ac: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1784acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1784b0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1784b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1784b4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1784B4u;
    {
        const bool branch_taken_0x1784b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1784b4) {
            ctx->pc = 0x1784C8u;
            goto label_1784c8;
        }
    }
    ctx->pc = 0x1784BCu;
    // 0x1784bc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1784bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1784c0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1784c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1784c4: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x1784c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1784c8:
    // 0x1784c8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1784c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1784cc: 0xc050610  jal         func_141840
    ctx->pc = 0x1784CCu;
    SET_GPR_U32(ctx, 31, 0x1784D4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1784CCu, 0x1784D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1784D4u;
label_1784d4:
    // 0x1784d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1784d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1784d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1784d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1784dc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1784dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1784e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1784e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1784e4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1784e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1784e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1784e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1784ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1784ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1784f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1784f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1784f4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1784f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1784f8: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x1784f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1784fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1784FCu;
    {
        const bool branch_taken_0x1784fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1784fc) {
            ctx->pc = 0x178524u;
            goto label_178524;
        }
    }
    ctx->pc = 0x178504u;
    // 0x178504: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x178504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178508: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x178508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17850c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x17850cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178510: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x178510u;
    {
        const bool branch_taken_0x178510 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178510) {
            ctx->pc = 0x178524u;
            goto label_178524;
        }
    }
    ctx->pc = 0x178518u;
    // 0x178518: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x178518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17851c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x17851cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178520: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x178520u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_178524:
    // 0x178524: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x178524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x178528: 0xc050610  jal         func_141840
    ctx->pc = 0x178528u;
    SET_GPR_U32(ctx, 31, 0x178530u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178528u, 0x178530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178530u;
label_178530:
    // 0x178530: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178534: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178538: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17853c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17853cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178540: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178548: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178548u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17854c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17854cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178550: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x178550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178554: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x178554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x178558: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x178558u;
    {
        const bool branch_taken_0x178558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178558) {
            ctx->pc = 0x178580u;
            goto label_178580;
        }
    }
    ctx->pc = 0x178560u;
    // 0x178560: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x178560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x178564: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x178564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x178568: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x178568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x17856c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x17856Cu;
    {
        const bool branch_taken_0x17856c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17856c) {
            ctx->pc = 0x178580u;
            goto label_178580;
        }
    }
    ctx->pc = 0x178574u;
    // 0x178574: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x178574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x178578: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x178578u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17857c: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x17857cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_178580:
    // 0x178580: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x178580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x178584: 0xc050610  jal         func_141840
    ctx->pc = 0x178584u;
    SET_GPR_U32(ctx, 31, 0x17858Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178584u, 0x17858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17858Cu;
label_17858c:
    // 0x17858c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17858cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178590: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178594: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178598: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17859c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x17859cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1785a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1785a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1785a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1785a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1785a8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1785a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1785ac: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1785acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1785b0: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x1785b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1785b4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1785B4u;
    {
        const bool branch_taken_0x1785b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1785b4) {
            ctx->pc = 0x1785DCu;
            goto label_1785dc;
        }
    }
    ctx->pc = 0x1785BCu;
    // 0x1785bc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1785bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1785c0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1785c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1785c4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1785c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1785c8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1785C8u;
    {
        const bool branch_taken_0x1785c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1785c8) {
            ctx->pc = 0x1785DCu;
            goto label_1785dc;
        }
    }
    ctx->pc = 0x1785D0u;
    // 0x1785d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1785d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1785d4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1785d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1785d8: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x1785d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1785dc:
    // 0x1785dc: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x1785dcu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1785e0: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1785e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1785e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1785e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1785e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1785e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1785ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1785ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1785f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1785f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1785f4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1785f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1785f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1785F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1785F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178600u;
}
