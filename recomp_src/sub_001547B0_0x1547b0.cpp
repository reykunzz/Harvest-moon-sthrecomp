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

// Function: sub_001547B0
// Address: 0x1547b0 - 0x154980
void sub_001547B0_0x1547b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001547B0_0x1547b0");
#endif

    switch (ctx->pc) {
        case 0x1547e8u: goto label_1547e8;
        case 0x154820u: goto label_154820;
        case 0x154844u: goto label_154844;
        case 0x15486cu: goto label_15486c;
        case 0x154880u: goto label_154880;
        case 0x1548f0u: goto label_1548f0;
        case 0x154904u: goto label_154904;
        case 0x15490cu: goto label_15490c;
        case 0x154948u: goto label_154948;
        case 0x15495cu: goto label_15495c;
        default: break;
    }

    ctx->pc = 0x1547b0u;

    // 0x1547b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1547b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1547b4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1547b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1547b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1547b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1547bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1547bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1547c0: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x1547c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x1547c4: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x1547c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x1547c8: 0xa3a60050  sb          $a2, 0x50($sp)
    ctx->pc = 0x1547c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 6));
    // 0x1547cc: 0xa3a70058  sb          $a3, 0x58($sp)
    ctx->pc = 0x1547ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 7));
    // 0x1547d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1547d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1547d4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1547d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1547d8: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1547d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1547dc: 0x93a60050  lbu         $a2, 0x50($sp)
    ctx->pc = 0x1547dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1547e0: 0xc055168  jal         func_1545A0
    ctx->pc = 0x1547E0u;
    SET_GPR_U32(ctx, 31, 0x1547E8u);
    ctx->pc = 0x1545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1545A0u, 0x1547E0u, 0x1547E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1547E8u;
label_1547e8:
    // 0x1547e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1547e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1547ec: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1547ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1547f0: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1547F0u;
    {
        const bool branch_taken_0x1547f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1547f0) {
            ctx->pc = 0x15495Cu;
            goto label_15495c;
        }
    }
    ctx->pc = 0x1547F8u;
    // 0x1547f8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1547f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1547fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1547fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x154800: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x154800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x154804: 0x10830055  beq         $a0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x154804u;
    {
        const bool branch_taken_0x154804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x154804) {
            ctx->pc = 0x15495Cu;
            goto label_15495c;
        }
    }
    ctx->pc = 0x15480Cu;
    // 0x15480c: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x15480cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x154810: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x154810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x154814: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x154814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x154818: 0xc045a5e  jal         func_116978
    ctx->pc = 0x154818u;
    SET_GPR_U32(ctx, 31, 0x154820u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x154818u, 0x154820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154820u;
label_154820:
    // 0x154820: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x154820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x154824: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154828: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x154828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x15482c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x15482cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x154830: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x154830u;
    {
        const bool branch_taken_0x154830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x154830) {
            ctx->pc = 0x15490Cu;
            goto label_15490c;
        }
    }
    ctx->pc = 0x154838u;
    // 0x154838: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x154838u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15483c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x15483Cu;
    {
        const bool branch_taken_0x15483c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15483c) {
            ctx->pc = 0x154898u;
            goto label_154898;
        }
    }
    ctx->pc = 0x154844u;
label_154844:
    // 0x154844: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154844u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154848: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x154848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15484c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154850: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x154850u;
    {
        const bool branch_taken_0x154850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x154850) {
            ctx->pc = 0x154880u;
            goto label_154880;
        }
    }
    ctx->pc = 0x154858u;
    // 0x154858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x154858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15485c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15485Cu;
    {
        const bool branch_taken_0x15485c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15485c) {
            ctx->pc = 0x15486Cu;
            goto label_15486c;
        }
    }
    ctx->pc = 0x154864u;
    // 0x154864: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x154864u;
    {
        const bool branch_taken_0x154864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154864) {
            ctx->pc = 0x154890u;
            goto label_154890;
        }
    }
    ctx->pc = 0x15486Cu;
label_15486c:
    // 0x15486c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x15486cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x154870: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x154870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x154874: 0xa0430038  sb          $v1, 0x38($v0)
    ctx->pc = 0x154874u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x154878: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x154878u;
    {
        const bool branch_taken_0x154878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154878) {
            ctx->pc = 0x154890u;
            goto label_154890;
        }
    }
    ctx->pc = 0x154880u;
label_154880:
    // 0x154880: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x154880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x154884: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x154884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x154888: 0xa0430038  sb          $v1, 0x38($v0)
    ctx->pc = 0x154888u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x15488c: 0x0  nop
    ctx->pc = 0x15488cu;
    // NOP
label_154890:
    // 0x154890: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154894: 0x0  nop
    ctx->pc = 0x154894u;
    // NOP
label_154898:
    // 0x154898: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x154898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x15489c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15489cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1548a0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1548a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1548a4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1548a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1548a8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1548a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1548ac: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1548ACu;
    {
        const bool branch_taken_0x1548ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1548ac) {
            ctx->pc = 0x154844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154844;
        }
    }
    ctx->pc = 0x1548B4u;
    // 0x1548b4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1548b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1548b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1548b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1548bc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1548bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1548c0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1548c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1548c4: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x1548c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1548c8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1548c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1548cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1548ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1548d0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1548d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1548d4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1548d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1548d8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1548d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1548dc: 0x433023  subu        $a2, $v0, $v1
    ctx->pc = 0x1548dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1548e0: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x1548e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1548e4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x1548e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1548e8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1548E8u;
    SET_GPR_U32(ctx, 31, 0x1548F0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1548E8u, 0x1548F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1548F0u;
label_1548f0:
    // 0x1548f0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1548f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1548f4: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x1548f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1548f8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1548f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1548fc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1548FCu;
    SET_GPR_U32(ctx, 31, 0x154904u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1548FCu, 0x154904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154904u;
label_154904:
    // 0x154904: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x154904u;
    {
        const bool branch_taken_0x154904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154904) {
            ctx->pc = 0x15495Cu;
            goto label_15495c;
        }
    }
    ctx->pc = 0x15490Cu;
label_15490c:
    // 0x15490c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x15490cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x154910: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x154910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x154914: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154918: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x154918u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15491c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15491cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154920: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x154920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154924: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x154924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x154928: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x154928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x15492c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15492cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154930: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x154930u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x154934: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x154934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x154938: 0x433023  subu        $a2, $v0, $v1
    ctx->pc = 0x154938u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15493c: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x15493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x154940: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x154940u;
    SET_GPR_U32(ctx, 31, 0x154948u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x154940u, 0x154948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154948u;
label_154948:
    // 0x154948: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x154948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15494c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x15494cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x154950: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x154950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x154954: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x154954u;
    SET_GPR_U32(ctx, 31, 0x15495Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x154954u, 0x15495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15495Cu;
label_15495c:
    // 0x15495c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x15495cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154960: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x154964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154968: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x154968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x15496c: 0x3e00008  jr          $ra
    ctx->pc = 0x15496Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15496Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154974u;
    // 0x154974: 0x0  nop
    ctx->pc = 0x154974u;
    // NOP
    // 0x154978: 0x0  nop
    ctx->pc = 0x154978u;
    // NOP
    // 0x15497c: 0x0  nop
    ctx->pc = 0x15497cu;
    // NOP
    ctx->pc = 0x154980u;
}
