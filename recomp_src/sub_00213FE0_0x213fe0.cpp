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

// Function: sub_00213FE0
// Address: 0x213fe0 - 0x214320
void sub_00213FE0_0x213fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213FE0_0x213fe0");
#endif

    switch (ctx->pc) {
        case 0x214020u: goto label_214020;
        case 0x214034u: goto label_214034;
        case 0x21407cu: goto label_21407c;
        case 0x21409cu: goto label_21409c;
        case 0x2141ecu: goto label_2141ec;
        case 0x2142dcu: goto label_2142dc;
        default: break;
    }

    ctx->pc = 0x213fe0u;

    // 0x213fe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x213fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x213fe4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x213fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x213fe8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213fec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213ff0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213ff4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213ff8: 0xa7a40058  sh          $a0, 0x58($sp)
    ctx->pc = 0x213ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x213ffc: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x213ffcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x214000: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x214000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x214004: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x214004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x214008: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x214008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21400c: 0x148300ba  bne         $a0, $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x21400Cu;
    {
        const bool branch_taken_0x21400c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21400c) {
            ctx->pc = 0x2142F8u;
            goto label_2142f8;
        }
    }
    ctx->pc = 0x214014u;
    // 0x214014: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x214014u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214018: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x214018u;
    {
        const bool branch_taken_0x214018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214018) {
            ctx->pc = 0x2142E8u;
            goto label_2142e8;
        }
    }
    ctx->pc = 0x214020u;
label_214020:
    // 0x214020: 0x97a20058  lhu         $v0, 0x58($sp)
    ctx->pc = 0x214020u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x214024: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x214024u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214028: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x214028u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21402c: 0xc083ffc  jal         func_20FFF0
    ctx->pc = 0x21402Cu;
    SET_GPR_U32(ctx, 31, 0x214034u);
    ctx->pc = 0x20FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FFF0u, 0x21402Cu, 0x214034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214034u;
label_214034:
    // 0x214034: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x214034u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214038: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x214038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21403c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21403cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x214040: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x214040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214044: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x214044u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214048: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x214048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21404c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21404cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x214050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x214050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214054: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x214054u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x214058: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x214058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21405c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x21405cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x214060: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x214060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x214064: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x214064u;
    {
        const bool branch_taken_0x214064 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x214064) {
            ctx->pc = 0x214080u;
            goto label_214080;
        }
    }
    ctx->pc = 0x21406Cu;
    // 0x21406c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x21406cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x214070: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x214070u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x214074: 0xc084f98  jal         func_213E60
    ctx->pc = 0x214074u;
    SET_GPR_U32(ctx, 31, 0x21407Cu);
    ctx->pc = 0x213E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213E60u, 0x214074u, 0x21407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21407Cu;
label_21407c:
    // 0x21407c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x21407cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_214080:
    // 0x214080: 0x12400097  beqz        $s2, . + 4 + (0x97 << 2)
    ctx->pc = 0x214080u;
    {
        const bool branch_taken_0x214080 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x214080) {
            ctx->pc = 0x2142E0u;
            goto label_2142e0;
        }
    }
    ctx->pc = 0x214088u;
    // 0x214088: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x214088u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21408c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21408cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x214090: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x214090u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x214094: 0xc08218c  jal         func_208630
    ctx->pc = 0x214094u;
    SET_GPR_U32(ctx, 31, 0x21409Cu);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x214094u, 0x21409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21409Cu;
label_21409c:
    // 0x21409c: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x21409cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x2140a0: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x2140a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x2140a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2140a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2140a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2140a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2140ac: 0x1483008c  bne         $a0, $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x2140ACu;
    {
        const bool branch_taken_0x2140ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2140ac) {
            ctx->pc = 0x2142E0u;
            goto label_2142e0;
        }
    }
    ctx->pc = 0x2140B4u;
    // 0x2140b4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2140b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2140b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2140b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2140bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2140bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2140c0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2140c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2140c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2140c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2140c8: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2140c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2140cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2140ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2140d0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2140d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2140d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2140d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2140d8: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x2140d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x2140dc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x2140dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2140e0: 0x14830031  bne         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x2140E0u;
    {
        const bool branch_taken_0x2140e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2140e0) {
            ctx->pc = 0x2141A8u;
            goto label_2141a8;
        }
    }
    ctx->pc = 0x2140E8u;
    // 0x2140e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x2140e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x2140ec: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x2140ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x2140f0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2140f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2140f4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2140f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2140f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2140f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2140fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2140fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214100: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x214100u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214104: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x214104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x214108: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x214108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x21410c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21410cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214110: 0x90630020  lbu         $v1, 0x20($v1)
    ctx->pc = 0x214110u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x214114: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x214114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x214118: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x214118u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x21411c: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x21411Cu;
    {
        const bool branch_taken_0x21411c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21411c) {
            ctx->pc = 0x2141A8u;
            goto label_2141a8;
        }
    }
    ctx->pc = 0x214124u;
    // 0x214124: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x214124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x214128: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x214128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21412c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21412cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214130: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x214130u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214134: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x214134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x214138: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x214138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x21413c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21413cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214140: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x214140u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x214144: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x214144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x214148: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x214148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x21414c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x21414cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x214150: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x214150u;
    {
        const bool branch_taken_0x214150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x214150) {
            ctx->pc = 0x2141A8u;
            goto label_2141a8;
        }
    }
    ctx->pc = 0x214158u;
    // 0x214158: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x214158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21415c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21415cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x214160: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x214160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214164: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x214164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214168: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x214168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21416c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21416cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x214170: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x214170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214174: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x214174u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x214178: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x214178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x21417c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x21417cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x214180: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x214180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x214184: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x214184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x214188: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x214188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21418c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21418cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214190: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x214190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x214194: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x214194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x214198: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x214198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21419c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x21419cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2141a0: 0x306300bf  andi        $v1, $v1, 0xBF
    ctx->pc = 0x2141a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)191);
    // 0x2141a4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2141a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2141a8:
    // 0x2141a8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2141a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2141ac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2141acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2141b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2141b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2141b4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2141b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2141b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2141b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2141bc: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2141bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2141c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2141c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2141c4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2141c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2141c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2141c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2141cc: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x2141ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2141d0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2141d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2141d4: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x2141D4u;
    {
        const bool branch_taken_0x2141d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2141d4) {
            ctx->pc = 0x2142E0u;
            goto label_2142e0;
        }
    }
    ctx->pc = 0x2141DCu;
    // 0x2141dc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x2141dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x2141e0: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x2141e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2141e4: 0xc082570  jal         func_2095C0
    ctx->pc = 0x2141E4u;
    SET_GPR_U32(ctx, 31, 0x2141ECu);
    ctx->pc = 0x2095C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095C0u, 0x2141E4u, 0x2141ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141ECu;
label_2141ec:
    // 0x2141ec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2141ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2141f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2141f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2141f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2141f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2141f8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2141f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2141fc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2141fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x214200: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x214200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x214204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x214204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214208: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x214208u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21420c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21420cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x214210: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x214210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x214214: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x214214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x214218: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x214218u;
    {
        const bool branch_taken_0x214218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214218) {
            ctx->pc = 0x2142E0u;
            goto label_2142e0;
        }
    }
    ctx->pc = 0x214220u;
    // 0x214220: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x214220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x214224: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x214224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x214228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21422c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21422cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x214230: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x214230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x214234: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x214234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x214238: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x214238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21423c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x21423cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x214240: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x214240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x214244: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x214244u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x214248: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x214248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21424c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21424cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x214250: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x214250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x214254: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x214254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x214258: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x214258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21425c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x21425cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x214260: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x214260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x214264: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x214264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x214268: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x214268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x21426c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x21426cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x214270: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x214270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x214274: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x214274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x214278: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x214278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21427c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21427cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214280: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x214280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x214284: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x214284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x214288: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x214288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x21428c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x21428cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x214290: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x214290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x214294: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x214294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x214298: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x214298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21429c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x21429cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2142a0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2142a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2142a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2142a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2142a8: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x2142a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x2142ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2142acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2142b0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2142b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2142b4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2142b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2142b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2142b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2142bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2142bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2142c0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2142c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2142c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2142c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2142c8: 0xa4400048  sh          $zero, 0x48($v0)
    ctx->pc = 0x2142c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x2142cc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x2142ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x2142d0: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x2142d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x2142d4: 0xc084f98  jal         func_213E60
    ctx->pc = 0x2142D4u;
    SET_GPR_U32(ctx, 31, 0x2142DCu);
    ctx->pc = 0x213E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213E60u, 0x2142D4u, 0x2142DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2142DCu;
label_2142dc:
    // 0x2142dc: 0x0  nop
    ctx->pc = 0x2142dcu;
    // NOP
label_2142e0:
    // 0x2142e0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2142e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2142e4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x2142e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2142e8:
    // 0x2142e8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2142e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2142ec: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x2142ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2142f0: 0x1460ff4b  bnez        $v1, . + 4 + (-0xB5 << 2)
    ctx->pc = 0x2142F0u;
    {
        const bool branch_taken_0x2142f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2142f0) {
            ctx->pc = 0x214020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214020;
        }
    }
    ctx->pc = 0x2142F8u;
label_2142f8:
    // 0x2142f8: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x2142f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2142fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2142fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214300: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x214300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214304: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214308: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21430c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21430cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x214310: 0x3e00008  jr          $ra
    ctx->pc = 0x214310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214318u;
    // 0x214318: 0x0  nop
    ctx->pc = 0x214318u;
    // NOP
    // 0x21431c: 0x0  nop
    ctx->pc = 0x21431cu;
    // NOP
    ctx->pc = 0x214320u;
}
