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

// Function: sub_0018BDD0
// Address: 0x18bdd0 - 0x18c5c0
void sub_0018BDD0_0x18bdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BDD0_0x18bdd0");
#endif

    switch (ctx->pc) {
        case 0x18be4cu: goto label_18be4c;
        case 0x18be58u: goto label_18be58;
        case 0x18bea8u: goto label_18bea8;
        case 0x18bee0u: goto label_18bee0;
        case 0x18bfdcu: goto label_18bfdc;
        case 0x18c034u: goto label_18c034;
        case 0x18c08cu: goto label_18c08c;
        case 0x18c0e4u: goto label_18c0e4;
        case 0x18c148u: goto label_18c148;
        case 0x18c1a0u: goto label_18c1a0;
        case 0x18c1f8u: goto label_18c1f8;
        case 0x18c250u: goto label_18c250;
        case 0x18c2a8u: goto label_18c2a8;
        case 0x18c300u: goto label_18c300;
        case 0x18c358u: goto label_18c358;
        case 0x18c3b8u: goto label_18c3b8;
        case 0x18c418u: goto label_18c418;
        case 0x18c474u: goto label_18c474;
        case 0x18c4d0u: goto label_18c4d0;
        case 0x18c538u: goto label_18c538;
        case 0x18c548u: goto label_18c548;
        case 0x18c55cu: goto label_18c55c;
        case 0x18c588u: goto label_18c588;
        default: break;
    }

    ctx->pc = 0x18bdd0u;

    // 0x18bdd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18bdd4: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x18bdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x18bdd8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18bddc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18bddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18bde0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18bde4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18bde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18bde8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18bde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18bdec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18bdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18bdf0: 0xa3a40070  sb          $a0, 0x70($sp)
    ctx->pc = 0x18bdf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 4));
    // 0x18bdf4: 0xa3a50078  sb          $a1, 0x78($sp)
    ctx->pc = 0x18bdf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 5));
    // 0x18bdf8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18bdf8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18bdfc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x18bdfcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18be00: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x18be00u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18be04: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x18be04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x18be08: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18be08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18be0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18be0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18be10: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18BE10u;
    {
        const bool branch_taken_0x18be10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18be10) {
            ctx->pc = 0x18BE58u;
            goto label_18be58;
        }
    }
    ctx->pc = 0x18BE18u;
    // 0x18be18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18be18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18be1c: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18BE1Cu;
    {
        const bool branch_taken_0x18be1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18be1c) {
            ctx->pc = 0x18BE58u;
            goto label_18be58;
        }
    }
    ctx->pc = 0x18BE24u;
    // 0x18be24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18be24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18be28: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18BE28u;
    {
        const bool branch_taken_0x18be28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18be28) {
            ctx->pc = 0x18BE58u;
            goto label_18be58;
        }
    }
    ctx->pc = 0x18BE30u;
    // 0x18be30: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18be30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18be34: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18BE34u;
    {
        const bool branch_taken_0x18be34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18be34) {
            ctx->pc = 0x18BE4Cu;
            goto label_18be4c;
        }
    }
    ctx->pc = 0x18BE3Cu;
    // 0x18be3c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BE3Cu;
    {
        const bool branch_taken_0x18be3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18be3c) {
            ctx->pc = 0x18BE4Cu;
            goto label_18be4c;
        }
    }
    ctx->pc = 0x18BE44u;
    // 0x18be44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18BE44u;
    {
        const bool branch_taken_0x18be44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18be44) {
            ctx->pc = 0x18BE60u;
            goto label_18be60;
        }
    }
    ctx->pc = 0x18BE4Cu;
label_18be4c:
    // 0x18be4c: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x18be4cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18be50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18BE50u;
    {
        const bool branch_taken_0x18be50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18be50) {
            ctx->pc = 0x18BE60u;
            goto label_18be60;
        }
    }
    ctx->pc = 0x18BE58u;
label_18be58:
    // 0x18be58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18be5c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x18be5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18be60:
    // 0x18be60: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18be60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18be64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18be64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18be68: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x18be68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x18be6c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x18BE6Cu;
    {
        const bool branch_taken_0x18be6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18be6c) {
            ctx->pc = 0x18BE78u;
            goto label_18be78;
        }
    }
    ctx->pc = 0x18BE74u;
    // 0x18be74: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x18be74u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18be78:
    // 0x18be78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18be78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18be7c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x18be7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x18be80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18be80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18be84: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x18be84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18be88: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x18BE88u;
    {
        const bool branch_taken_0x18be88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18be88) {
            ctx->pc = 0x18BEE0u;
            goto label_18bee0;
        }
    }
    ctx->pc = 0x18BE90u;
    // 0x18be90: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18be90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18be94: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x18be94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x18be98: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x18be98u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18be9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18be9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18bea0: 0xc05868c  jal         func_161A30
    ctx->pc = 0x18BEA0u;
    SET_GPR_U32(ctx, 31, 0x18BEA8u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x18BEA0u, 0x18BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BEA8u;
label_18bea8:
    // 0x18bea8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18bea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18beac: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x18beacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18beb0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x18BEB0u;
    {
        const bool branch_taken_0x18beb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18beb0) {
            ctx->pc = 0x18BEE0u;
            goto label_18bee0;
        }
    }
    ctx->pc = 0x18BEB8u;
    // 0x18beb8: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x18beb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x18bebc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x18bebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18bec0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x18bec0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bec4: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x18bec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x18bec8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x18bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x18becc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18beccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bed0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x18bed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18bed4: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x18bed4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18bed8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x18BED8u;
    {
        const bool branch_taken_0x18bed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bed8) {
            ctx->pc = 0x18BF00u;
            goto label_18bf00;
        }
    }
    ctx->pc = 0x18BEE0u;
label_18bee0:
    // 0x18bee0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x18bee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x18bee4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x18bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x18bee8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18bee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18beec: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x18beecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18bef0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x18bef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x18bef4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x18bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x18bef8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18bef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18befc: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x18befcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18bf00:
    // 0x18bf00: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x18bf00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18bf04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18bf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bf08: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x18bf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x18bf0c: 0x10430170  beq         $v0, $v1, . + 4 + (0x170 << 2)
    ctx->pc = 0x18BF0Cu;
    {
        const bool branch_taken_0x18bf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf0c) {
            ctx->pc = 0x18C4D0u;
            goto label_18c4d0;
        }
    }
    ctx->pc = 0x18BF14u;
    // 0x18bf14: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x18bf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x18bf18: 0x1044016d  beq         $v0, $a0, . + 4 + (0x16D << 2)
    ctx->pc = 0x18BF18u;
    {
        const bool branch_taken_0x18bf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x18bf18) {
            ctx->pc = 0x18C4D0u;
            goto label_18c4d0;
        }
    }
    ctx->pc = 0x18BF20u;
    // 0x18bf20: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x18bf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x18bf24: 0x1043016a  beq         $v0, $v1, . + 4 + (0x16A << 2)
    ctx->pc = 0x18BF24u;
    {
        const bool branch_taken_0x18bf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf24) {
            ctx->pc = 0x18C4D0u;
            goto label_18c4d0;
        }
    }
    ctx->pc = 0x18BF2Cu;
    // 0x18bf2c: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x18bf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x18bf30: 0x10430167  beq         $v0, $v1, . + 4 + (0x167 << 2)
    ctx->pc = 0x18BF30u;
    {
        const bool branch_taken_0x18bf30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf30) {
            ctx->pc = 0x18C4D0u;
            goto label_18c4d0;
        }
    }
    ctx->pc = 0x18BF38u;
    // 0x18bf38: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x18bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x18bf3c: 0x1043014d  beq         $v0, $v1, . + 4 + (0x14D << 2)
    ctx->pc = 0x18BF3Cu;
    {
        const bool branch_taken_0x18bf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf3c) {
            ctx->pc = 0x18C474u;
            goto label_18c474;
        }
    }
    ctx->pc = 0x18BF44u;
    // 0x18bf44: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x18bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x18bf48: 0x10430133  beq         $v0, $v1, . + 4 + (0x133 << 2)
    ctx->pc = 0x18BF48u;
    {
        const bool branch_taken_0x18bf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf48) {
            ctx->pc = 0x18C418u;
            goto label_18c418;
        }
    }
    ctx->pc = 0x18BF50u;
    // 0x18bf50: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x18bf50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x18bf54: 0x10440118  beq         $v0, $a0, . + 4 + (0x118 << 2)
    ctx->pc = 0x18BF54u;
    {
        const bool branch_taken_0x18bf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x18bf54) {
            ctx->pc = 0x18C3B8u;
            goto label_18c3b8;
        }
    }
    ctx->pc = 0x18BF5Cu;
    // 0x18bf5c: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x18bf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x18bf60: 0x104300fd  beq         $v0, $v1, . + 4 + (0xFD << 2)
    ctx->pc = 0x18BF60u;
    {
        const bool branch_taken_0x18bf60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf60) {
            ctx->pc = 0x18C358u;
            goto label_18c358;
        }
    }
    ctx->pc = 0x18BF68u;
    // 0x18bf68: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x18bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x18bf6c: 0x104300e4  beq         $v0, $v1, . + 4 + (0xE4 << 2)
    ctx->pc = 0x18BF6Cu;
    {
        const bool branch_taken_0x18bf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf6c) {
            ctx->pc = 0x18C300u;
            goto label_18c300;
        }
    }
    ctx->pc = 0x18BF74u;
    // 0x18bf74: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x18bf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x18bf78: 0x104300cb  beq         $v0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x18BF78u;
    {
        const bool branch_taken_0x18bf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf78) {
            ctx->pc = 0x18C2A8u;
            goto label_18c2a8;
        }
    }
    ctx->pc = 0x18BF80u;
    // 0x18bf80: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x18bf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x18bf84: 0x104400b2  beq         $v0, $a0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x18BF84u;
    {
        const bool branch_taken_0x18bf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x18bf84) {
            ctx->pc = 0x18C250u;
            goto label_18c250;
        }
    }
    ctx->pc = 0x18BF8Cu;
    // 0x18bf8c: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x18bf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x18bf90: 0x10430099  beq         $v0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x18BF90u;
    {
        const bool branch_taken_0x18bf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf90) {
            ctx->pc = 0x18C1F8u;
            goto label_18c1f8;
        }
    }
    ctx->pc = 0x18BF98u;
    // 0x18bf98: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x18bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x18bf9c: 0x10430080  beq         $v0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x18BF9Cu;
    {
        const bool branch_taken_0x18bf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bf9c) {
            ctx->pc = 0x18C1A0u;
            goto label_18c1a0;
        }
    }
    ctx->pc = 0x18BFA4u;
    // 0x18bfa4: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x18bfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x18bfa8: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x18BFA8u;
    {
        const bool branch_taken_0x18bfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bfa8) {
            ctx->pc = 0x18C0E4u;
            goto label_18c0e4;
        }
    }
    ctx->pc = 0x18BFB0u;
    // 0x18bfb0: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x18bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x18bfb4: 0x10430035  beq         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x18BFB4u;
    {
        const bool branch_taken_0x18bfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bfb4) {
            ctx->pc = 0x18C08Cu;
            goto label_18c08c;
        }
    }
    ctx->pc = 0x18BFBCu;
    // 0x18bfbc: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x18bfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x18bfc0: 0x1044001c  beq         $v0, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x18BFC0u;
    {
        const bool branch_taken_0x18bfc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x18bfc0) {
            ctx->pc = 0x18C034u;
            goto label_18c034;
        }
    }
    ctx->pc = 0x18BFC8u;
    // 0x18bfc8: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x18bfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x18bfcc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BFCCu;
    {
        const bool branch_taken_0x18bfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18bfcc) {
            ctx->pc = 0x18BFDCu;
            goto label_18bfdc;
        }
    }
    ctx->pc = 0x18BFD4u;
    // 0x18bfd4: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x18BFD4u;
    {
        const bool branch_taken_0x18bfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bfd4) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18BFDCu;
label_18bfdc:
    // 0x18bfdc: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x18bfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18bfe0: 0x3c110024  lui         $s1, 0x24
    ctx->pc = 0x18bfe0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)36 << 16));
    // 0x18bfe4: 0x26233f00  addiu       $v1, $s1, 0x3F00
    ctx->pc = 0x18bfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 16128));
    // 0x18bfe8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x18bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18bfec: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x18bfecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18bff0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18bff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18bff4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18bff4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18bff8: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18bff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18bffc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18bffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c000: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c004: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x18c004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c008: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c00c: 0x24433f00  addiu       $v1, $v0, 0x3F00
    ctx->pc = 0x18c00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c010: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x18c010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18c014: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x18c014u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18c018: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x18c018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c01c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x18c01cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x18c020: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c024: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c028: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x18c028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18c02c: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x18C02Cu;
    {
        const bool branch_taken_0x18c02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c02c) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C034u;
label_18c034:
    // 0x18c034: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x18c034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c038: 0x3c110024  lui         $s1, 0x24
    ctx->pc = 0x18c038u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)36 << 16));
    // 0x18c03c: 0x26233f00  addiu       $v1, $s1, 0x3F00
    ctx->pc = 0x18c03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 16128));
    // 0x18c040: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x18c040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18c044: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x18c044u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x18c048: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c04c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c04cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c050: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c054: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c058: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c05c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x18c05cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c060: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c064: 0x24433f00  addiu       $v1, $v0, 0x3F00
    ctx->pc = 0x18c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c068: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x18c068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18c06c: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x18c06cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x18c070: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c074: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c074u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c078: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c07c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c080: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c084: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x18C084u;
    {
        const bool branch_taken_0x18c084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c084) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C08Cu;
label_18c08c:
    // 0x18c08c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c090: 0x3c110024  lui         $s1, 0x24
    ctx->pc = 0x18c090u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)36 << 16));
    // 0x18c094: 0x26223f00  addiu       $v0, $s1, 0x3F00
    ctx->pc = 0x18c094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16128));
    // 0x18c098: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x18c098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c09c: 0x80a20010  lb          $v0, 0x10($a1)
    ctx->pc = 0x18c09cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x18c0a0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c0a4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c0a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c0a8: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c0a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c0ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c0b0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c0b4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c0b8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c0bc: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c0c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c0c4: 0x80420010  lb          $v0, 0x10($v0)
    ctx->pc = 0x18c0c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x18c0c8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c0cc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c0ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c0d0: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c0d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c0d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c0d8: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c0d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c0dc: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x18C0DCu;
    {
        const bool branch_taken_0x18c0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c0dc) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C0E4u;
label_18c0e4:
    // 0x18c0e4: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x18c0e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18c0e8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x18C0E8u;
    {
        const bool branch_taken_0x18c0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c0e8) {
            ctx->pc = 0x18C148u;
            goto label_18c148;
        }
    }
    ctx->pc = 0x18C0F0u;
    // 0x18c0f0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c0f4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c0f8: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c0fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c100: 0x80420018  lb          $v0, 0x18($v0)
    ctx->pc = 0x18c100u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x18c104: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c108: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c108u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c10c: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c10cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c110: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c114: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c118: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c11c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c120: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c124: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c128: 0x80420018  lb          $v0, 0x18($v0)
    ctx->pc = 0x18c128u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x18c12c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c130: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c134: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c138: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c13c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c13cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c140: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x18C140u;
    {
        const bool branch_taken_0x18c140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c140) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C148u;
label_18c148:
    // 0x18c148: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c14c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c150: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c154: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c158: 0x80420020  lb          $v0, 0x20($v0)
    ctx->pc = 0x18c158u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x18c15c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c160: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c160u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c164: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c168: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c16c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c16cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c170: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c174: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c178: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c180: 0x80420020  lb          $v0, 0x20($v0)
    ctx->pc = 0x18c180u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x18c184: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c188: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c188u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c18c: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c18cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c190: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c194: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c198: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x18C198u;
    {
        const bool branch_taken_0x18c198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c198) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C1A0u;
label_18c1a0:
    // 0x18c1a0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c1a4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c1a8: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c1b0: 0x80420028  lb          $v0, 0x28($v0)
    ctx->pc = 0x18c1b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x18c1b4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c1b8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c1b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c1bc: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c1bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c1c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c1c4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c1c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c1c8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c1cc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c1d0: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c1d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c1d8: 0x80420028  lb          $v0, 0x28($v0)
    ctx->pc = 0x18c1d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x18c1dc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c1dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c1e0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c1e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c1e4: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c1e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c1e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c1ec: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c1f0: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x18C1F0u;
    {
        const bool branch_taken_0x18c1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c1f0) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C1F8u;
label_18c1f8:
    // 0x18c1f8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c1fc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c200: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c204: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c208: 0x80420030  lb          $v0, 0x30($v0)
    ctx->pc = 0x18c208u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x18c20c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c210: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c210u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c214: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c218: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c21c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c220: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c224: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c228: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c22c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c230: 0x80420030  lb          $v0, 0x30($v0)
    ctx->pc = 0x18c230u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x18c234: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c238: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c238u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c23c: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c23cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c240: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c244: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c248: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x18C248u;
    {
        const bool branch_taken_0x18c248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c248) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C250u;
label_18c250:
    // 0x18c250: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c254: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c258: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c25c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c260: 0x80420038  lb          $v0, 0x38($v0)
    ctx->pc = 0x18c260u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x18c264: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c268: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c268u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c26c: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c26cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c274: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c278: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c27c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c280: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c288: 0x80420038  lb          $v0, 0x38($v0)
    ctx->pc = 0x18c288u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x18c28c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c290: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c290u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c294: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c298: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c29c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c29cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c2a0: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x18C2A0u;
    {
        const bool branch_taken_0x18c2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c2a0) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C2A8u;
label_18c2a8:
    // 0x18c2a8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c2a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c2ac: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c2b0: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c2b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c2b8: 0x80420040  lb          $v0, 0x40($v0)
    ctx->pc = 0x18c2b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x18c2bc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c2c0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c2c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c2c4: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c2c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c2c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c2cc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c2d0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c2d4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c2d8: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c2dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c2e0: 0x80420040  lb          $v0, 0x40($v0)
    ctx->pc = 0x18c2e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x18c2e4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c2e8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c2e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c2ec: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c2ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c2f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c2f4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c2f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c2f8: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x18C2F8u;
    {
        const bool branch_taken_0x18c2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c2f8) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C300u;
label_18c300:
    // 0x18c300: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c304: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c308: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c30c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c310: 0x80420048  lb          $v0, 0x48($v0)
    ctx->pc = 0x18c310u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x18c314: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c318: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c318u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c31c: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c31cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c320: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c324: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x18c324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c328: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c32c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c330: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c334: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c338: 0x80420048  lb          $v0, 0x48($v0)
    ctx->pc = 0x18c338u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x18c33c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c340: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c340u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c344: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c348: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c34c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c34cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c350: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x18C350u;
    {
        const bool branch_taken_0x18c350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c350) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C358u;
label_18c358:
    // 0x18c358: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c35c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x18c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x18c360: 0x24823f00  addiu       $v0, $a0, 0x3F00
    ctx->pc = 0x18c360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16128));
    // 0x18c364: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c368: 0x80420050  lb          $v0, 0x50($v0)
    ctx->pc = 0x18c368u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x18c36c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c370: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c370u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c374: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c378: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x18c378u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c37c: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x18c37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x18c380: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x18c380u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18c384: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c388: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c38c: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c394: 0x80420050  lb          $v0, 0x50($v0)
    ctx->pc = 0x18c394u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x18c398: 0x2ae3c  dsll32      $s5, $v0, 24
    ctx->pc = 0x18c398u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c39c: 0x15ae3f  dsra32      $s5, $s5, 24
    ctx->pc = 0x18c39cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 24));
    // 0x18c3a0: 0x93848942  lbu         $a0, -0x76BE($gp)
    ctx->pc = 0x18c3a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c3a4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x18c3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18c3a8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x18c3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x18c3ac: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x18c3acu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18c3b0: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x18C3B0u;
    {
        const bool branch_taken_0x18c3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c3b0) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C3B8u;
label_18c3b8:
    // 0x18c3b8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c3bc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c3c0: 0x24523f00  addiu       $s2, $v0, 0x3F00
    ctx->pc = 0x18c3c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c3c4: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x18c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x18c3c8: 0x80420058  lb          $v0, 0x58($v0)
    ctx->pc = 0x18c3c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x18c3cc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c3d0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c3d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c3d4: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x18c3d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c3d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c3dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c3e0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x18c3e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18c3e4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c3e8: 0x3c120024  lui         $s2, 0x24
    ctx->pc = 0x18c3e8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)36 << 16));
    // 0x18c3ec: 0x26423f00  addiu       $v0, $s2, 0x3F00
    ctx->pc = 0x18c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16128));
    // 0x18c3f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c3f4: 0x80420058  lb          $v0, 0x58($v0)
    ctx->pc = 0x18c3f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x18c3f8: 0x29e3c  dsll32      $s3, $v0, 24
    ctx->pc = 0x18c3f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c3fc: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x18c3fcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    // 0x18c400: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x18c400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c404: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18c404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c408: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x18c408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x18c40c: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x18c40cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x18c410: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x18C410u;
    {
        const bool branch_taken_0x18c410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c410) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C418u;
label_18c418:
    // 0x18c418: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x18c418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c41c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x18c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x18c420: 0x24633f00  addiu       $v1, $v1, 0x3F00
    ctx->pc = 0x18c420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16128));
    // 0x18c424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18c424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18c428: 0x80630060  lb          $v1, 0x60($v1)
    ctx->pc = 0x18c428u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x18c42c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x18c42cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x18c430: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x18c430u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x18c434: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x18c434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c438: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18c438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18c43c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18c440: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x18c440u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x18c444: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x18c444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c448: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x18c448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x18c44c: 0x24633f00  addiu       $v1, $v1, 0x3F00
    ctx->pc = 0x18c44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16128));
    // 0x18c450: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18c450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18c454: 0x80630060  lb          $v1, 0x60($v1)
    ctx->pc = 0x18c454u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x18c458: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x18c458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x18c45c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x18c45cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x18c460: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x18c460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c464: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x18c464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18c468: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x18c468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18c46c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x18C46Cu;
    {
        const bool branch_taken_0x18c46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c46c) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C474u;
label_18c474:
    // 0x18c474: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c478: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c47c: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c480: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18c480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c484: 0x80620068  lb          $v0, 0x68($v1)
    ctx->pc = 0x18c484u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x18c488: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x18c488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c48c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x18c48cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x18c490: 0x93908940  lbu         $s0, -0x76C0($gp)
    ctx->pc = 0x18c490u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c494: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18c494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18c498: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x18c498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18c49c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x18c49cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18c4a0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c4a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c4a4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c4a8: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c4ac: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x18c4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c4b0: 0x80820068  lb          $v0, 0x68($a0)
    ctx->pc = 0x18c4b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x18c4b4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x18c4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c4b8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x18c4b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x18c4bc: 0x93918942  lbu         $s1, -0x76BE($gp)
    ctx->pc = 0x18c4bcu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c4c0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x18c4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18c4c4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x18c4c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c4c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18C4C8u;
    {
        const bool branch_taken_0x18c4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c4c8) {
            ctx->pc = 0x18C524u;
            goto label_18c524;
        }
    }
    ctx->pc = 0x18C4D0u;
label_18c4d0:
    // 0x18c4d0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18c4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18c4d4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c4d8: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c4dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18c4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c4e0: 0x80620070  lb          $v0, 0x70($v1)
    ctx->pc = 0x18c4e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x18c4e4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x18c4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c4e8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x18c4e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x18c4ec: 0x93908940  lbu         $s0, -0x76C0($gp)
    ctx->pc = 0x18c4ecu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x18c4f0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18c4f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18c4f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x18c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18c4f8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x18c4f8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18c4fc: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x18c4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x18c500: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18c500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18c504: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x18c504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x18c508: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18c508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c50c: 0x80620070  lb          $v0, 0x70($v1)
    ctx->pc = 0x18c50cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x18c510: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x18c510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x18c514: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x18c514u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x18c518: 0x93918942  lbu         $s1, -0x76BE($gp)
    ctx->pc = 0x18c518u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x18c51c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18c51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18c520: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x18c520u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18c524:
    // 0x18c524: 0x601000d  bgez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x18C524u;
    {
        const bool branch_taken_0x18c524 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x18c524) {
            ctx->pc = 0x18C55Cu;
            goto label_18c55c;
        }
    }
    ctx->pc = 0x18C52Cu;
    // 0x18c52c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18c52cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18c530: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x18C530u;
    SET_GPR_U32(ctx, 31, 0x18C538u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x18C530u, 0x18C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C538u;
label_18c538:
    // 0x18c538: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18c538u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18c53c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x18c53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x18c540: 0xc04e648  jal         func_139920
    ctx->pc = 0x18C540u;
    SET_GPR_U32(ctx, 31, 0x18C548u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18C540u, 0x18C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C548u;
label_18c548:
    // 0x18c548: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18c548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18c54c: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18c54cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x18c550: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x18c550u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18c554: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x18C554u;
    {
        const bool branch_taken_0x18c554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c554) {
            ctx->pc = 0x18C594u;
            goto label_18c594;
        }
    }
    ctx->pc = 0x18C55Cu;
label_18c55c:
    // 0x18c55c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18c55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18c560: 0xa3828940  sb          $v0, -0x76C0($gp)
    ctx->pc = 0x18c560u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 2));
    // 0x18c564: 0x93828943  lbu         $v0, -0x76BD($gp)
    ctx->pc = 0x18c564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x18c568: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18c568u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c56c: 0x211082a  slt         $at, $s0, $s1
    ctx->pc = 0x18c56cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x18c570: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x18C570u;
    {
        const bool branch_taken_0x18c570 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c570) {
            ctx->pc = 0x18C588u;
            goto label_18c588;
        }
    }
    ctx->pc = 0x18C578u;
    // 0x18c578: 0x93838943  lbu         $v1, -0x76BD($gp)
    ctx->pc = 0x18c578u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x18c57c: 0xa3838942  sb          $v1, -0x76BE($gp)
    ctx->pc = 0x18c57cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 3));
    // 0x18c580: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18C580u;
    {
        const bool branch_taken_0x18c580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c580) {
            ctx->pc = 0x18C590u;
            goto label_18c590;
        }
    }
    ctx->pc = 0x18C588u;
label_18c588:
    // 0x18c588: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x18c588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18c58c: 0xa3828942  sb          $v0, -0x76BE($gp)
    ctx->pc = 0x18c58cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 2));
label_18c590:
    // 0x18c590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18c594:
    // 0x18c594: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x18c594u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c598: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x18c598u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18c59c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18c59cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c5a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18c5a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c5a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18c5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c5a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18c5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c5ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18c5acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c5b0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x18c5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18c5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x18C5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C5BCu;
    // 0x18c5bc: 0x0  nop
    ctx->pc = 0x18c5bcu;
    // NOP
    ctx->pc = 0x18c5c0u;
}
