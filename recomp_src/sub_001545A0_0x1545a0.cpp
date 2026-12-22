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

// Function: sub_001545A0
// Address: 0x1545a0 - 0x1547b0
void sub_001545A0_0x1545a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001545A0_0x1545a0");
#endif

    switch (ctx->pc) {
        case 0x1545e8u: goto label_1545e8;
        case 0x154600u: goto label_154600;
        case 0x154684u: goto label_154684;
        case 0x1546a8u: goto label_1546a8;
        case 0x1546d8u: goto label_1546d8;
        case 0x1546f4u: goto label_1546f4;
        case 0x15471cu: goto label_15471c;
        default: break;
    }

    ctx->pc = 0x1545a0u;

    // 0x1545a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1545a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1545a4: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x1545a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x1545a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1545a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1545ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1545acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1545b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1545b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1545b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1545b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1545b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1545b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1545bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1545bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1545c0: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x1545c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x1545c4: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x1545c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x1545c8: 0xa3a60088  sb          $a2, 0x88($sp)
    ctx->pc = 0x1545c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 6));
    // 0x1545cc: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1545ccu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1545d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1545d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1545d4: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x1545d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1545d8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1545d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1545dc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1545dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1545e0: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1545E0u;
    SET_GPR_U32(ctx, 31, 0x1545E8u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1545E0u, 0x1545E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1545E8u;
label_1545e8:
    // 0x1545e8: 0x8fb10080  lw          $s1, 0x80($sp)
    ctx->pc = 0x1545e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1545ec: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x1545ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x1545f0: 0x34529680  ori         $s2, $v0, 0x9680
    ctx->pc = 0x1545f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38528);
    // 0x1545f4: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1545f4u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1545f8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1545F8u;
    {
        const bool branch_taken_0x1545f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1545f8) {
            ctx->pc = 0x154748u;
            goto label_154748;
        }
    }
    ctx->pc = 0x154600u;
label_154600:
    // 0x154600: 0x232001b  divu        $zero, $s1, $s2
    ctx->pc = 0x154600u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x154604: 0x0  nop
    ctx->pc = 0x154604u;
    // NOP
    // 0x154608: 0x0  nop
    ctx->pc = 0x154608u;
    // NOP
    // 0x15460c: 0x9812  mflo        $s3
    ctx->pc = 0x15460cu;
    SET_GPR_U64(ctx, 19, ctx->lo);
    // 0x154610: 0x232001b  divu        $zero, $s1, $s2
    ctx->pc = 0x154610u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x154614: 0x0  nop
    ctx->pc = 0x154614u;
    // NOP
    // 0x154618: 0x0  nop
    ctx->pc = 0x154618u;
    // NOP
    // 0x15461c: 0x8810  mfhi        $s1
    ctx->pc = 0x15461cu;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x154620: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x154620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x154624: 0x3c02cccc  lui         $v0, 0xCCCC
    ctx->pc = 0x154624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52428 << 16));
    // 0x154628: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x154628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x15462c: 0x520019  multu       $v0, $s2
    ctx->pc = 0x15462cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x154630: 0x0  nop
    ctx->pc = 0x154630u;
    // NOP
    // 0x154634: 0x0  nop
    ctx->pc = 0x154634u;
    // NOP
    // 0x154638: 0x1010  mfhi        $v0
    ctx->pc = 0x154638u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x15463c: 0x290c2  srl         $s2, $v0, 3
    ctx->pc = 0x15463cu;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x154640: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x154640u;
    {
        const bool branch_taken_0x154640 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x154640) {
            ctx->pc = 0x154650u;
            goto label_154650;
        }
    }
    ctx->pc = 0x154648u;
    // 0x154648: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x154648u;
    {
        const bool branch_taken_0x154648 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x154648) {
            ctx->pc = 0x154684u;
            goto label_154684;
        }
    }
    ctx->pc = 0x154650u;
label_154650:
    // 0x154650: 0x26620011  addiu       $v0, $s3, 0x11
    ctx->pc = 0x154650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 17));
    // 0x154654: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x154654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154658: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x154658u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x15465c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x15465cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x154660: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x154660u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154664: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154668: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x154668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x15466c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15466cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154670: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x154670u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x154674: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x154674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154678: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x154678u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15467c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x15467Cu;
    {
        const bool branch_taken_0x15467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15467c) {
            ctx->pc = 0x154740u;
            goto label_154740;
        }
    }
    ctx->pc = 0x154684u;
label_154684:
    // 0x154684: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x154684u;
    {
        const bool branch_taken_0x154684 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x154684) {
            ctx->pc = 0x1546A8u;
            goto label_1546a8;
        }
    }
    ctx->pc = 0x15468Cu;
    // 0x15468c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x15468cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x154690: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x154690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x154694: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x154694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x154698: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15469c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x15469cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1546a0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1546A0u;
    {
        const bool branch_taken_0x1546a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1546a0) {
            ctx->pc = 0x154740u;
            goto label_154740;
        }
    }
    ctx->pc = 0x1546A8u;
label_1546a8:
    // 0x1546a8: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1546a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1546ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1546acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1546b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1546b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1546b4: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1546B4u;
    {
        const bool branch_taken_0x1546b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1546b4) {
            ctx->pc = 0x15471Cu;
            goto label_15471c;
        }
    }
    ctx->pc = 0x1546BCu;
    // 0x1546bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1546bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1546c0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1546C0u;
    {
        const bool branch_taken_0x1546c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1546c0) {
            ctx->pc = 0x1546F4u;
            goto label_1546f4;
        }
    }
    ctx->pc = 0x1546C8u;
    // 0x1546c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1546C8u;
    {
        const bool branch_taken_0x1546c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1546c8) {
            ctx->pc = 0x1546D8u;
            goto label_1546d8;
        }
    }
    ctx->pc = 0x1546D0u;
    // 0x1546d0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1546D0u;
    {
        const bool branch_taken_0x1546d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1546d0) {
            ctx->pc = 0x154740u;
            goto label_154740;
        }
    }
    ctx->pc = 0x1546D8u;
label_1546d8:
    // 0x1546d8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1546d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1546dc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1546dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1546e0: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x1546e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1546e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1546e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1546e8: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1546e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1546ec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1546ECu;
    {
        const bool branch_taken_0x1546ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1546ec) {
            ctx->pc = 0x154740u;
            goto label_154740;
        }
    }
    ctx->pc = 0x1546F4u;
label_1546f4:
    // 0x1546f4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1546f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1546f8: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x1546f8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1546fc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1546fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x154700: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x154700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154704: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154708: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x154708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x15470c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154710: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x154710u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x154714: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x154714u;
    {
        const bool branch_taken_0x154714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154714) {
            ctx->pc = 0x154740u;
            goto label_154740;
        }
    }
    ctx->pc = 0x15471Cu;
label_15471c:
    // 0x15471c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x15471cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x154720: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x154720u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x154724: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x154724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x154728: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x154728u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15472c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15472cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154730: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x154730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x154734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154738: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x154738u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x15473c: 0x0  nop
    ctx->pc = 0x15473cu;
    // NOP
label_154740:
    // 0x154740: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x154740u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x154744: 0x0  nop
    ctx->pc = 0x154744u;
    // NOP
label_154748:
    // 0x154748: 0x2e820008  sltiu       $v0, $s4, 0x8
    ctx->pc = 0x154748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x15474c: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x15474Cu;
    {
        const bool branch_taken_0x15474c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15474c) {
            ctx->pc = 0x154600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154600;
        }
    }
    ctx->pc = 0x154754u;
    // 0x154754: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x154754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x154758: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x154758u;
    {
        const bool branch_taken_0x154758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x154758) {
            ctx->pc = 0x154780u;
            goto label_154780;
        }
    }
    ctx->pc = 0x154760u;
    // 0x154760: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x154760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x154764: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x154764u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x154768: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x154768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15476c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15476cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154770: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x154770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154774: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x154774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x154778: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15477c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x15477cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_154780:
    // 0x154780: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x154780u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x154784: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x154784u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x154788: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x154788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15478c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15478cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154790: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x154790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x154794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15479c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15479cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1547a0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1547a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1547a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1547A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1547A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1547ACu;
    // 0x1547ac: 0x0  nop
    ctx->pc = 0x1547acu;
    // NOP
    ctx->pc = 0x1547b0u;
}
