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

// Function: sub_0014E450
// Address: 0x14e450 - 0x14e620
void sub_0014E450_0x14e450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E450_0x14e450");
#endif

    switch (ctx->pc) {
        case 0x14e46cu: goto label_14e46c;
        case 0x14e478u: goto label_14e478;
        case 0x14e488u: goto label_14e488;
        case 0x14e4fcu: goto label_14e4fc;
        case 0x14e51cu: goto label_14e51c;
        case 0x14e524u: goto label_14e524;
        case 0x14e558u: goto label_14e558;
        case 0x14e57cu: goto label_14e57c;
        case 0x14e584u: goto label_14e584;
        case 0x14e5d8u: goto label_14e5d8;
        case 0x14e5e0u: goto label_14e5e0;
        case 0x14e604u: goto label_14e604;
        case 0x14e60cu: goto label_14e60c;
        default: break;
    }

    ctx->pc = 0x14e450u;

    // 0x14e450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14e450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14e454: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x14e454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x14e458: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14e45c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14e45cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e460: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14e460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e464: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x14E464u;
    SET_GPR_U32(ctx, 31, 0x14E46Cu);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x14E464u, 0x14E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E46Cu;
label_14e46c:
    // 0x14e46c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14e46cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e470: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14E470u;
    {
        const bool branch_taken_0x14e470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e470) {
            ctx->pc = 0x14E490u;
            goto label_14e490;
        }
    }
    ctx->pc = 0x14E478u;
label_14e478:
    // 0x14e478: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x14e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e47c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14e47cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14e480: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x14E480u;
    SET_GPR_U32(ctx, 31, 0x14E488u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x14E480u, 0x14E488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E488u;
label_14e488:
    // 0x14e488: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14e488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e48c: 0x0  nop
    ctx->pc = 0x14e48cu;
    // NOP
label_14e490:
    // 0x14e490: 0x93828845  lbu         $v0, -0x77BB($gp)
    ctx->pc = 0x14e490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936645)));
    // 0x14e494: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e498: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x14e498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14e49c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x14E49Cu;
    {
        const bool branch_taken_0x14e49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e49c) {
            ctx->pc = 0x14E478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e478;
        }
    }
    ctx->pc = 0x14E4A4u;
    // 0x14e4a4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e4a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e4a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e4ac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14E4ACu;
    {
        const bool branch_taken_0x14e4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e4ac) {
            ctx->pc = 0x14E4F0u;
            goto label_14e4f0;
        }
    }
    ctx->pc = 0x14E4B4u;
    // 0x14e4b4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e4b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e4b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e4b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e4bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e4c0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14E4C0u;
    {
        const bool branch_taken_0x14e4c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e4c0) {
            ctx->pc = 0x14E4F0u;
            goto label_14e4f0;
        }
    }
    ctx->pc = 0x14E4C8u;
    // 0x14e4c8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e4c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e4cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e4d0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14e4d4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E4D4u;
    {
        const bool branch_taken_0x14e4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e4d4) {
            ctx->pc = 0x14E4F0u;
            goto label_14e4f0;
        }
    }
    ctx->pc = 0x14E4DCu;
    // 0x14e4dc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e4dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e4e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e4e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e4e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x14e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14e4e8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14E4E8u;
    {
        const bool branch_taken_0x14e4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e4e8) {
            ctx->pc = 0x14E4FCu;
            goto label_14e4fc;
        }
    }
    ctx->pc = 0x14E4F0u;
label_14e4f0:
    // 0x14e4f0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14e4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e4f4: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x14E4F4u;
    SET_GPR_U32(ctx, 31, 0x14E4FCu);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x14E4F4u, 0x14E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4FCu;
label_14e4fc:
    // 0x14e4fc: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x14e4fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14e500: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e504: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x14e504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x14e508: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14e508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e50c: 0x1462003d  bne         $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x14E50Cu;
    {
        const bool branch_taken_0x14e50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e50c) {
            ctx->pc = 0x14E604u;
            goto label_14e604;
        }
    }
    ctx->pc = 0x14E514u;
    // 0x14e514: 0xc081f2c  jal         func_207CB0
    ctx->pc = 0x14E514u;
    SET_GPR_U32(ctx, 31, 0x14E51Cu);
    ctx->pc = 0x207CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207CB0u, 0x14E514u, 0x14E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E51Cu;
label_14e51c:
    // 0x14e51c: 0xc053a90  jal         func_14EA40
    ctx->pc = 0x14E51Cu;
    SET_GPR_U32(ctx, 31, 0x14E524u);
    ctx->pc = 0x14EA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EA40u, 0x14E51Cu, 0x14E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E524u;
label_14e524:
    // 0x14e524: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e528: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14e528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14e52c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e530: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14e530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e534: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x14E534u;
    {
        const bool branch_taken_0x14e534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e534) {
            ctx->pc = 0x14E584u;
            goto label_14e584;
        }
    }
    ctx->pc = 0x14E53Cu;
    // 0x14e53c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e540: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E540u;
    {
        const bool branch_taken_0x14e540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e540) {
            ctx->pc = 0x14E558u;
            goto label_14e558;
        }
    }
    ctx->pc = 0x14E548u;
    // 0x14e548: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E548u;
    {
        const bool branch_taken_0x14e548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e548) {
            ctx->pc = 0x14E558u;
            goto label_14e558;
        }
    }
    ctx->pc = 0x14E550u;
    // 0x14e550: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x14E550u;
    {
        const bool branch_taken_0x14e550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e550) {
            ctx->pc = 0x14E604u;
            goto label_14e604;
        }
    }
    ctx->pc = 0x14E558u;
label_14e558:
    // 0x14e558: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e55c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x14e55cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e560: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14e560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e564: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14e564u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e568: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14e568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e56c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x14e56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14e570: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14e570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e574: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x14E574u;
    SET_GPR_U32(ctx, 31, 0x14E57Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x14E574u, 0x14E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E57Cu;
label_14e57c:
    // 0x14e57c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x14E57Cu;
    {
        const bool branch_taken_0x14e57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e57c) {
            ctx->pc = 0x14E604u;
            goto label_14e604;
        }
    }
    ctx->pc = 0x14E584u;
label_14e584:
    // 0x14e584: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e588: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x14e588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14e58c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e594: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14E594u;
    {
        const bool branch_taken_0x14e594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e594) {
            ctx->pc = 0x14E5E0u;
            goto label_14e5e0;
        }
    }
    ctx->pc = 0x14E59Cu;
    // 0x14e59c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e5a0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14e5a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14e5a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e5a8: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x14e5a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14e5ac: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x14E5ACu;
    {
        const bool branch_taken_0x14e5ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e5ac) {
            ctx->pc = 0x14E5E0u;
            goto label_14e5e0;
        }
    }
    ctx->pc = 0x14E5B4u;
    // 0x14e5b4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e5b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e5b8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x14e5b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e5bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14e5bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e5c0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14e5c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e5c4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14e5c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e5c8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x14e5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14e5cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14e5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e5d0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x14E5D0u;
    SET_GPR_U32(ctx, 31, 0x14E5D8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x14E5D0u, 0x14E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E5D8u;
label_14e5d8:
    // 0x14e5d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14E5D8u;
    {
        const bool branch_taken_0x14e5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e5d8) {
            ctx->pc = 0x14E604u;
            goto label_14e604;
        }
    }
    ctx->pc = 0x14E5E0u;
label_14e5e0:
    // 0x14e5e0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e5e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e5e4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x14e5e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e5e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14e5e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e5ec: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14e5ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e5f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14e5f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e5f4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x14e5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14e5f8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14e5f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e5fc: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x14E5FCu;
    SET_GPR_U32(ctx, 31, 0x14E604u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x14E5FCu, 0x14E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E604u;
label_14e604:
    // 0x14e604: 0xc05b924  jal         func_16E490
    ctx->pc = 0x14E604u;
    SET_GPR_U32(ctx, 31, 0x14E60Cu);
    ctx->pc = 0x16E490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E490u, 0x14E604u, 0x14E60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E60Cu;
label_14e60c:
    // 0x14e60c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x14e60cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e610: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14e610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e614: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14e614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14e618: 0x3e00008  jr          $ra
    ctx->pc = 0x14E618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E620u;
}
