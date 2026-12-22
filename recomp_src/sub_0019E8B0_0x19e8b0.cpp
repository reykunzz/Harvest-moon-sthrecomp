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

// Function: sub_0019E8B0
// Address: 0x19e8b0 - 0x19ea20
void sub_0019E8B0_0x19e8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E8B0_0x19e8b0");
#endif

    switch (ctx->pc) {
        case 0x19e8c8u: goto label_19e8c8;
        case 0x19e8f0u: goto label_19e8f0;
        case 0x19e98cu: goto label_19e98c;
        case 0x19e994u: goto label_19e994;
        case 0x19e9b8u: goto label_19e9b8;
        case 0x19e9c0u: goto label_19e9c0;
        case 0x19e9d0u: goto label_19e9d0;
        case 0x19e9f4u: goto label_19e9f4;
        case 0x19e9fcu: goto label_19e9fc;
        case 0x19ea04u: goto label_19ea04;
        default: break;
    }

    ctx->pc = 0x19e8b0u;

    // 0x19e8b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19e8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19e8b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x19e8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x19e8b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e8bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19e8bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19e8c0: 0xc059d88  jal         func_167620
    ctx->pc = 0x19E8C0u;
    SET_GPR_U32(ctx, 31, 0x19E8C8u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19E8C0u, 0x19E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E8C8u;
label_19e8c8:
    // 0x19e8c8: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x19E8C8u;
    {
        const bool branch_taken_0x19e8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e8c8) {
            ctx->pc = 0x19EA08u;
            goto label_19ea08;
        }
    }
    ctx->pc = 0x19E8D0u;
    // 0x19e8d0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19e8d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19e8d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19e8d8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x19e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19e8dc: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x19E8DCu;
    {
        const bool branch_taken_0x19e8dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e8dc) {
            ctx->pc = 0x19E9B0u;
            goto label_19e9b0;
        }
    }
    ctx->pc = 0x19E8E4u;
    // 0x19e8e4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19e8e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19e8e8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x19E8E8u;
    {
        const bool branch_taken_0x19e8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e8e8) {
            ctx->pc = 0x19E9A0u;
            goto label_19e9a0;
        }
    }
    ctx->pc = 0x19E8F0u;
label_19e8f0:
    // 0x19e8f0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19e8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19e8f4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x19e8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x19e8f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19e8fc: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x19e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x19e900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e904: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19e904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e908: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x19e908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19e90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e910: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19E910u;
    {
        const bool branch_taken_0x19e910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e910) {
            ctx->pc = 0x19E994u;
            goto label_19e994;
        }
    }
    ctx->pc = 0x19E918u;
    // 0x19e918: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19e918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19e91c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x19e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x19e920: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19e920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19e924: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x19e924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x19e928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e92c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e930: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x19e930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x19e934: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x19e934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19e938: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x19e938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x19e93c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19E93Cu;
    {
        const bool branch_taken_0x19e93c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e93c) {
            ctx->pc = 0x19E994u;
            goto label_19e994;
        }
    }
    ctx->pc = 0x19E944u;
    // 0x19e944: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19e944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19e948: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x19e948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x19e94c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19e950: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x19e950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x19e954: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x19e954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e958: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19e958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19e95c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x19e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x19e960: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19e960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19e964: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19e964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19e968: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x19e968u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x19e96c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19e96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19e970: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x19e970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x19e974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19e978: 0xa38289c4  sb          $v0, -0x763C($gp)
    ctx->pc = 0x19e978u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937028), (uint8_t)GPR_U32(ctx, 2));
    // 0x19e97c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e980: 0xa3828a3c  sb          $v0, -0x75C4($gp)
    ctx->pc = 0x19e980u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937148), (uint8_t)GPR_U32(ctx, 2));
    // 0x19e984: 0xc0679c0  jal         func_19E700
    ctx->pc = 0x19E984u;
    SET_GPR_U32(ctx, 31, 0x19E98Cu);
    ctx->pc = 0x19E700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E700u, 0x19E984u, 0x19E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E98Cu;
label_19e98c:
    // 0x19e98c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x19E98Cu;
    {
        const bool branch_taken_0x19e98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e98c) {
            ctx->pc = 0x19EA08u;
            goto label_19ea08;
        }
    }
    ctx->pc = 0x19E994u;
label_19e994:
    // 0x19e994: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19e994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19e998: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19e998u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19e99c: 0x0  nop
    ctx->pc = 0x19e99cu;
    // NOP
label_19e9a0:
    // 0x19e9a0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19e9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19e9a4: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x19e9a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x19e9a8: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x19E9A8u;
    {
        const bool branch_taken_0x19e9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e9a8) {
            ctx->pc = 0x19E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e8f0;
        }
    }
    ctx->pc = 0x19E9B0u;
label_19e9b0:
    // 0x19e9b0: 0xc053914  jal         func_14E450
    ctx->pc = 0x19E9B0u;
    SET_GPR_U32(ctx, 31, 0x19E9B8u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19E9B0u, 0x19E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9B8u;
label_19e9b8:
    // 0x19e9b8: 0xc04de6c  jal         func_1379B0
    ctx->pc = 0x19E9B8u;
    SET_GPR_U32(ctx, 31, 0x19E9C0u);
    ctx->pc = 0x1379B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1379B0u, 0x19E9B8u, 0x19E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9C0u;
label_19e9c0:
    // 0x19e9c0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19e9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19e9c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e9c8: 0xc059b64  jal         func_166D90
    ctx->pc = 0x19E9C8u;
    SET_GPR_U32(ctx, 31, 0x19E9D0u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x19E9C8u, 0x19E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9D0u;
label_19e9d0:
    // 0x19e9d0: 0x938389c4  lbu         $v1, -0x763C($gp)
    ctx->pc = 0x19e9d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937028)));
    // 0x19e9d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19e9d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19e9d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e9dc: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E9DCu;
    {
        const bool branch_taken_0x19e9dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19e9dc) {
            ctx->pc = 0x19E9F4u;
            goto label_19e9f4;
        }
    }
    ctx->pc = 0x19E9E4u;
    // 0x19e9e4: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x19e9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x19e9e8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19e9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19e9ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19E9ECu;
    {
        const bool branch_taken_0x19e9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e9ec) {
            ctx->pc = 0x19EA08u;
            goto label_19ea08;
        }
    }
    ctx->pc = 0x19E9F4u;
label_19e9f4:
    // 0x19e9f4: 0xc059b00  jal         func_166C00
    ctx->pc = 0x19E9F4u;
    SET_GPR_U32(ctx, 31, 0x19E9FCu);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x19E9F4u, 0x19E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9FCu;
label_19e9fc:
    // 0x19e9fc: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x19E9FCu;
    SET_GPR_U32(ctx, 31, 0x19EA04u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x19E9FCu, 0x19EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA04u;
label_19ea04:
    // 0x19ea04: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19ea04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19ea08:
    // 0x19ea08: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x19ea08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ea0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ea0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ea10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x19ea10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19ea14: 0x3e00008  jr          $ra
    ctx->pc = 0x19EA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EA1Cu;
    // 0x19ea1c: 0x0  nop
    ctx->pc = 0x19ea1cu;
    // NOP
    ctx->pc = 0x19ea20u;
}
