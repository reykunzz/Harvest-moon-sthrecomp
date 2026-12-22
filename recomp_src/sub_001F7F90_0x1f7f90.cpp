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

// Function: sub_001F7F90
// Address: 0x1f7f90 - 0x1f8400
void sub_001F7F90_0x1f7f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7F90_0x1f7f90");
#endif

    switch (ctx->pc) {
        case 0x1f7fc8u: goto label_1f7fc8;
        case 0x1f7ff8u: goto label_1f7ff8;
        case 0x1f8004u: goto label_1f8004;
        case 0x1f808cu: goto label_1f808c;
        case 0x1f80e8u: goto label_1f80e8;
        case 0x1f8104u: goto label_1f8104;
        case 0x1f810cu: goto label_1f810c;
        case 0x1f8120u: goto label_1f8120;
        case 0x1f8190u: goto label_1f8190;
        case 0x1f81a0u: goto label_1f81a0;
        case 0x1f81d8u: goto label_1f81d8;
        case 0x1f81e8u: goto label_1f81e8;
        case 0x1f81f8u: goto label_1f81f8;
        case 0x1f8208u: goto label_1f8208;
        case 0x1f8240u: goto label_1f8240;
        case 0x1f8250u: goto label_1f8250;
        case 0x1f8260u: goto label_1f8260;
        case 0x1f8270u: goto label_1f8270;
        case 0x1f82a8u: goto label_1f82a8;
        case 0x1f82b8u: goto label_1f82b8;
        case 0x1f82c8u: goto label_1f82c8;
        case 0x1f82e4u: goto label_1f82e4;
        case 0x1f8310u: goto label_1f8310;
        case 0x1f8324u: goto label_1f8324;
        case 0x1f8344u: goto label_1f8344;
        case 0x1f834cu: goto label_1f834c;
        case 0x1f8358u: goto label_1f8358;
        case 0x1f836cu: goto label_1f836c;
        case 0x1f8380u: goto label_1f8380;
        case 0x1f83a0u: goto label_1f83a0;
        case 0x1f83d4u: goto label_1f83d4;
        default: break;
    }

    ctx->pc = 0x1f7f90u;

    // 0x1f7f90: 0x27bdf770  addiu       $sp, $sp, -0x890
    ctx->pc = 0x1f7f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965104));
    // 0x1f7f94: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x1f7f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x1f7f98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f7f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f7f9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f7f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f7fa0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f7fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f7fa4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f7fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f7fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f7fac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f7facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f7fb0: 0xa7a40880  sh          $a0, 0x880($sp)
    ctx->pc = 0x1f7fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2176), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f7fb4: 0xa7a50888  sh          $a1, 0x888($sp)
    ctx->pc = 0x1f7fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2184), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f7fb8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1f7fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1f7fbc: 0x24464d00  addiu       $a2, $v0, 0x4D00
    ctx->pc = 0x1f7fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 19712));
    // 0x1f7fc0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1f7fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f7fc4: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1f7fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1f7fc8:
    // 0x1f7fc8: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1f7fc8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f7fcc: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1f7fccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1f7fd0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1f7fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1f7fd4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1f7fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f7fd8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1f7fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1f7fdc: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1f7fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1f7fe0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1f7fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1f7fe4: 0x1c80fff8  bgtz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F7FE4u;
    {
        const bool branch_taken_0x1f7fe4 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x1f7fe4) {
            ctx->pc = 0x1F7FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7fc8;
        }
    }
    ctx->pc = 0x1F7FECu;
    // 0x1f7fec: 0x240404c0  addiu       $a0, $zero, 0x4C0
    ctx->pc = 0x1f7fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x1f7ff0: 0xc08639c  jal         func_218E70
    ctx->pc = 0x1F7FF0u;
    SET_GPR_U32(ctx, 31, 0x1F7FF8u);
    ctx->pc = 0x218E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E70u, 0x1F7FF0u, 0x1F7FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7FF8u;
label_1f7ff8:
    // 0x1f7ff8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1f7ff8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f7ffc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1F7FFCu;
    {
        const bool branch_taken_0x1f7ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ffc) {
            ctx->pc = 0x1F8058u;
            goto label_1f8058;
        }
    }
    ctx->pc = 0x1F8004u;
label_1f8004:
    // 0x1f8004: 0x97a30880  lhu         $v1, 0x880($sp)
    ctx->pc = 0x1f8004u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2176)));
    // 0x1f8008: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f8008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f800c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1f800cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f8010: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8014: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1f8014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1f8018: 0x94630070  lhu         $v1, 0x70($v1)
    ctx->pc = 0x1f8018u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x1f801c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1f801cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8020: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1F8020u;
    {
        const bool branch_taken_0x1f8020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f8020) {
            ctx->pc = 0x1F8050u;
            goto label_1f8050;
        }
    }
    ctx->pc = 0x1F8028u;
    // 0x1f8028: 0x97a30888  lhu         $v1, 0x888($sp)
    ctx->pc = 0x1f8028u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2184)));
    // 0x1f802c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f802cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8030: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1f8030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f8034: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8038: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1f8038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1f803c: 0x94630072  lhu         $v1, 0x72($v1)
    ctx->pc = 0x1f803cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 114)));
    // 0x1f8040: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1f8040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8044: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8044u;
    {
        const bool branch_taken_0x1f8044 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8044) {
            ctx->pc = 0x1F8068u;
            goto label_1f8068;
        }
    }
    ctx->pc = 0x1F804Cu;
    // 0x1f804c: 0x0  nop
    ctx->pc = 0x1f804cu;
    // NOP
label_1f8050:
    // 0x1f8050: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1f8050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f8054: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1f8054u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1f8058:
    // 0x1f8058: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1f8058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f805c: 0x28630100  slti        $v1, $v1, 0x100
    ctx->pc = 0x1f805cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f8060: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F8060u;
    {
        const bool branch_taken_0x1f8060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8060) {
            ctx->pc = 0x1F8004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8004;
        }
    }
    ctx->pc = 0x1F8068u;
label_1f8068:
    // 0x1f8068: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1f8068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f806c: 0x28610100  slti        $at, $v1, 0x100
    ctx->pc = 0x1f806cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f8070: 0x102000d8  beqz        $at, . + 4 + (0xD8 << 2)
    ctx->pc = 0x1F8070u;
    {
        const bool branch_taken_0x1f8070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8070) {
            ctx->pc = 0x1F83D4u;
            goto label_1f83d4;
        }
    }
    ctx->pc = 0x1F8078u;
    // 0x1f8078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f807c: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1f807cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f8080: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1f8080u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8084: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x1F8084u;
    {
        const bool branch_taken_0x1f8084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8084) {
            ctx->pc = 0x1F83A8u;
            goto label_1f83a8;
        }
    }
    ctx->pc = 0x1F808Cu;
label_1f808c:
    // 0x1f808c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1f808cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1f8090: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8094: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x1f8094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1f8098: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1f8098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f809c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1f809cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f80a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f80a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f80a4: 0x94630074  lhu         $v1, 0x74($v1)
    ctx->pc = 0x1f80a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x1f80a8: 0xa7a3087e  sh          $v1, 0x87E($sp)
    ctx->pc = 0x1f80a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f80ac: 0x97a3087e  lhu         $v1, 0x87E($sp)
    ctx->pc = 0x1f80acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f80b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1f80b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f80b4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1f80b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f80b8: 0x108300b9  beq         $a0, $v1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x1F80B8u;
    {
        const bool branch_taken_0x1f80b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f80b8) {
            ctx->pc = 0x1F83A0u;
            goto label_1f83a0;
        }
    }
    ctx->pc = 0x1F80C0u;
    // 0x1f80c0: 0x97a2087e  lhu         $v0, 0x87E($sp)
    ctx->pc = 0x1f80c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f80c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f80c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f80c8: 0x24020116  addiu       $v0, $zero, 0x116
    ctx->pc = 0x1f80c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x1f80cc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F80CCu;
    {
        const bool branch_taken_0x1f80cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f80cc) {
            ctx->pc = 0x1F810Cu;
            goto label_1f810c;
        }
    }
    ctx->pc = 0x1F80D4u;
    // 0x1f80d4: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x1f80d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1f80d8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F80D8u;
    {
        const bool branch_taken_0x1f80d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f80d8) {
            ctx->pc = 0x1F80E8u;
            goto label_1f80e8;
        }
    }
    ctx->pc = 0x1F80E0u;
    // 0x1f80e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F80E0u;
    {
        const bool branch_taken_0x1f80e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f80e0) {
            ctx->pc = 0x1F8120u;
            goto label_1f8120;
        }
    }
    ctx->pc = 0x1F80E8u;
label_1f80e8:
    // 0x1f80e8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1f80e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1f80ec: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1f80ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f80f0: 0x27a4087e  addiu       $a0, $sp, 0x87E
    ctx->pc = 0x1f80f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2174));
    // 0x1f80f4: 0x27a5087a  addiu       $a1, $sp, 0x87A
    ctx->pc = 0x1f80f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2170));
    // 0x1f80f8: 0x27a6087c  addiu       $a2, $sp, 0x87C
    ctx->pc = 0x1f80f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2172));
    // 0x1f80fc: 0xc08674c  jal         func_219D30
    ctx->pc = 0x1F80FCu;
    SET_GPR_U32(ctx, 31, 0x1F8104u);
    ctx->pc = 0x219D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D30u, 0x1F80FCu, 0x1F8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8104u;
label_1f8104:
    // 0x1f8104: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F8104u;
    {
        const bool branch_taken_0x1f8104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8104) {
            ctx->pc = 0x1F8130u;
            goto label_1f8130;
        }
    }
    ctx->pc = 0x1F810Cu;
label_1f810c:
    // 0x1f810c: 0xa7a0087a  sh          $zero, 0x87A($sp)
    ctx->pc = 0x1f810cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2170), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f8110: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1f8110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1f8114: 0xa7a2087c  sh          $v0, 0x87C($sp)
    ctx->pc = 0x1f8114u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2172), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f8118: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8118u;
    {
        const bool branch_taken_0x1f8118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8118) {
            ctx->pc = 0x1F8130u;
            goto label_1f8130;
        }
    }
    ctx->pc = 0x1F8120u;
label_1f8120:
    // 0x1f8120: 0xa7a0087a  sh          $zero, 0x87A($sp)
    ctx->pc = 0x1f8120u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2170), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f8124: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x1f8124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1f8128: 0xa7a2087c  sh          $v0, 0x87C($sp)
    ctx->pc = 0x1f8128u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2172), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f812c: 0x0  nop
    ctx->pc = 0x1f812cu;
    // NOP
label_1f8130:
    // 0x1f8130: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1f8130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f8134: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8134u;
    {
        const bool branch_taken_0x1f8134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8134) {
            ctx->pc = 0x1F8150u;
            goto label_1f8150;
        }
    }
    ctx->pc = 0x1F813Cu;
    // 0x1f813c: 0x97a2087a  lhu         $v0, 0x87A($sp)
    ctx->pc = 0x1f813cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2170)));
    // 0x1f8140: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x1f8140u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8144: 0x97a2087c  lhu         $v0, 0x87C($sp)
    ctx->pc = 0x1f8144u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2172)));
    // 0x1f8148: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1f8148u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f814c: 0x0  nop
    ctx->pc = 0x1f814cu;
    // NOP
label_1f8150:
    // 0x1f8150: 0x97a2087e  lhu         $v0, 0x87E($sp)
    ctx->pc = 0x1f8150u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f8154: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f8154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8158: 0x24020108  addiu       $v0, $zero, 0x108
    ctx->pc = 0x1f8158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1f815c: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1F815Cu;
    {
        const bool branch_taken_0x1f815c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f815c) {
            ctx->pc = 0x1F8270u;
            goto label_1f8270;
        }
    }
    ctx->pc = 0x1F8164u;
    // 0x1f8164: 0x24020112  addiu       $v0, $zero, 0x112
    ctx->pc = 0x1f8164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1f8168: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F8168u;
    {
        const bool branch_taken_0x1f8168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8168) {
            ctx->pc = 0x1F8208u;
            goto label_1f8208;
        }
    }
    ctx->pc = 0x1F8170u;
    // 0x1f8170: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1f8170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1f8174: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F8174u;
    {
        const bool branch_taken_0x1f8174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8174) {
            ctx->pc = 0x1F81A0u;
            goto label_1f81a0;
        }
    }
    ctx->pc = 0x1F817Cu;
    // 0x1f817c: 0x24020116  addiu       $v0, $zero, 0x116
    ctx->pc = 0x1f817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x1f8180: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8180u;
    {
        const bool branch_taken_0x1f8180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8180) {
            ctx->pc = 0x1F8190u;
            goto label_1f8190;
        }
    }
    ctx->pc = 0x1F8188u;
    // 0x1f8188: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1F8188u;
    {
        const bool branch_taken_0x1f8188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8188) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F8190u;
label_1f8190:
    // 0x1f8190: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1f8190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1f8194: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1f8194u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8198: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1F8198u;
    {
        const bool branch_taken_0x1f8198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8198) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F81A0u;
label_1f81a0:
    // 0x1f81a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1f81a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1f81a4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1f81a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1f81a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f81a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f81ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f81acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f81b0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F81B0u;
    {
        const bool branch_taken_0x1f81b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f81b0) {
            ctx->pc = 0x1F81F8u;
            goto label_1f81f8;
        }
    }
    ctx->pc = 0x1F81B8u;
    // 0x1f81b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f81b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f81bc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F81BCu;
    {
        const bool branch_taken_0x1f81bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f81bc) {
            ctx->pc = 0x1F81E8u;
            goto label_1f81e8;
        }
    }
    ctx->pc = 0x1F81C4u;
    // 0x1f81c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f81c8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F81C8u;
    {
        const bool branch_taken_0x1f81c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f81c8) {
            ctx->pc = 0x1F81D8u;
            goto label_1f81d8;
        }
    }
    ctx->pc = 0x1F81D0u;
    // 0x1f81d0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1F81D0u;
    {
        const bool branch_taken_0x1f81d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f81d0) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F81D8u;
label_1f81d8:
    // 0x1f81d8: 0x24020102  addiu       $v0, $zero, 0x102
    ctx->pc = 0x1f81d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    // 0x1f81dc: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f81dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f81e0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1F81E0u;
    {
        const bool branch_taken_0x1f81e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f81e0) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F81E8u;
label_1f81e8:
    // 0x1f81e8: 0x24020101  addiu       $v0, $zero, 0x101
    ctx->pc = 0x1f81e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1f81ec: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f81ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f81f0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1F81F0u;
    {
        const bool branch_taken_0x1f81f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f81f0) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F81F8u;
label_1f81f8:
    // 0x1f81f8: 0x24020103  addiu       $v0, $zero, 0x103
    ctx->pc = 0x1f81f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    // 0x1f81fc: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f81fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f8200: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1F8200u;
    {
        const bool branch_taken_0x1f8200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8200) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F8208u;
label_1f8208:
    // 0x1f8208: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1f8208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1f820c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1f820cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1f8210: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f8210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f8214: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f8214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8218: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F8218u;
    {
        const bool branch_taken_0x1f8218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8218) {
            ctx->pc = 0x1F8260u;
            goto label_1f8260;
        }
    }
    ctx->pc = 0x1F8220u;
    // 0x1f8220: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f8220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8224: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F8224u;
    {
        const bool branch_taken_0x1f8224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8224) {
            ctx->pc = 0x1F8250u;
            goto label_1f8250;
        }
    }
    ctx->pc = 0x1F822Cu;
    // 0x1f822c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f822cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8230: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8230u;
    {
        const bool branch_taken_0x1f8230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8230) {
            ctx->pc = 0x1F8240u;
            goto label_1f8240;
        }
    }
    ctx->pc = 0x1F8238u;
    // 0x1f8238: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1F8238u;
    {
        const bool branch_taken_0x1f8238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8238) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F8240u;
label_1f8240:
    // 0x1f8240: 0x24020114  addiu       $v0, $zero, 0x114
    ctx->pc = 0x1f8240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x1f8244: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f8244u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f8248: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1F8248u;
    {
        const bool branch_taken_0x1f8248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8248) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F8250u;
label_1f8250:
    // 0x1f8250: 0x24020113  addiu       $v0, $zero, 0x113
    ctx->pc = 0x1f8250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1f8254: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f8254u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f8258: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1F8258u;
    {
        const bool branch_taken_0x1f8258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8258) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F8260u;
label_1f8260:
    // 0x1f8260: 0x24020115  addiu       $v0, $zero, 0x115
    ctx->pc = 0x1f8260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    // 0x1f8264: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f8264u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f8268: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1F8268u;
    {
        const bool branch_taken_0x1f8268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8268) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F8270u;
label_1f8270:
    // 0x1f8270: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1f8270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1f8274: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1f8274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1f8278: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f8278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f827c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f827cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8280: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F8280u;
    {
        const bool branch_taken_0x1f8280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8280) {
            ctx->pc = 0x1F82C8u;
            goto label_1f82c8;
        }
    }
    ctx->pc = 0x1F8288u;
    // 0x1f8288: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f8288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f828c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F828Cu;
    {
        const bool branch_taken_0x1f828c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f828c) {
            ctx->pc = 0x1F82B8u;
            goto label_1f82b8;
        }
    }
    ctx->pc = 0x1F8294u;
    // 0x1f8294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f8294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8298: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8298u;
    {
        const bool branch_taken_0x1f8298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8298) {
            ctx->pc = 0x1F82A8u;
            goto label_1f82a8;
        }
    }
    ctx->pc = 0x1F82A0u;
    // 0x1f82a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F82A0u;
    {
        const bool branch_taken_0x1f82a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f82a0) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F82A8u;
label_1f82a8:
    // 0x1f82a8: 0x2402010a  addiu       $v0, $zero, 0x10A
    ctx->pc = 0x1f82a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x1f82ac: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f82acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f82b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F82B0u;
    {
        const bool branch_taken_0x1f82b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f82b0) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F82B8u;
label_1f82b8:
    // 0x1f82b8: 0x24020109  addiu       $v0, $zero, 0x109
    ctx->pc = 0x1f82b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x1f82bc: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f82bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f82c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F82C0u;
    {
        const bool branch_taken_0x1f82c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f82c0) {
            ctx->pc = 0x1F82D0u;
            goto label_1f82d0;
        }
    }
    ctx->pc = 0x1F82C8u;
label_1f82c8:
    // 0x1f82c8: 0x2402010b  addiu       $v0, $zero, 0x10B
    ctx->pc = 0x1f82c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x1f82cc: 0xa7a2087e  sh          $v0, 0x87E($sp)
    ctx->pc = 0x1f82ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2174), (uint16_t)GPR_U32(ctx, 2));
label_1f82d0:
    // 0x1f82d0: 0x97a2087e  lhu         $v0, 0x87E($sp)
    ctx->pc = 0x1f82d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f82d4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1f82d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f82d8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1f82d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1f82dc: 0xc086640  jal         func_219900
    ctx->pc = 0x1F82DCu;
    SET_GPR_U32(ctx, 31, 0x1F82E4u);
    ctx->pc = 0x219900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219900u, 0x1F82DCu, 0x1F82E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82E4u;
label_1f82e4:
    // 0x1f82e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f82e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f82e8: 0x12a3002d  beq         $s5, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1F82E8u;
    {
        const bool branch_taken_0x1f82e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f82e8) {
            ctx->pc = 0x1F83A0u;
            goto label_1f83a0;
        }
    }
    ctx->pc = 0x1F82F0u;
    // 0x1f82f0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1f82f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f82f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f82f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f82f8: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F82F8u;
    {
        const bool branch_taken_0x1f82f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f82f8) {
            ctx->pc = 0x1F836Cu;
            goto label_1f836c;
        }
    }
    ctx->pc = 0x1F8300u;
    // 0x1f8300: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8300u;
    {
        const bool branch_taken_0x1f8300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8300) {
            ctx->pc = 0x1F8310u;
            goto label_1f8310;
        }
    }
    ctx->pc = 0x1F8308u;
    // 0x1f8308: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1F8308u;
    {
        const bool branch_taken_0x1f8308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8308) {
            ctx->pc = 0x1F83A0u;
            goto label_1f83a0;
        }
    }
    ctx->pc = 0x1F8310u;
label_1f8310:
    // 0x1f8310: 0x97a2087e  lhu         $v0, 0x87E($sp)
    ctx->pc = 0x1f8310u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f8314: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1f8314u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8318: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f8318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f831c: 0xc086640  jal         func_219900
    ctx->pc = 0x1F831Cu;
    SET_GPR_U32(ctx, 31, 0x1F8324u);
    ctx->pc = 0x219900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219900u, 0x1F831Cu, 0x1F8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8324u;
label_1f8324:
    // 0x1f8324: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1f8324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8328: 0x12a20008  beq         $s5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8328u;
    {
        const bool branch_taken_0x1f8328 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f8328) {
            ctx->pc = 0x1F834Cu;
            goto label_1f834c;
        }
    }
    ctx->pc = 0x1F8330u;
    // 0x1f8330: 0x97a4087e  lhu         $a0, 0x87E($sp)
    ctx->pc = 0x1f8330u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f8334: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1f8334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8338: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1f8338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f833c: 0xc0864e4  jal         func_219390
    ctx->pc = 0x1F833Cu;
    SET_GPR_U32(ctx, 31, 0x1F8344u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x1F833Cu, 0x1F8344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8344u;
label_1f8344:
    // 0x1f8344: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1F8344u;
    {
        const bool branch_taken_0x1f8344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8344) {
            ctx->pc = 0x1F83A0u;
            goto label_1f83a0;
        }
    }
    ctx->pc = 0x1F834Cu;
label_1f834c:
    // 0x1f834c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f834cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8350: 0xc086650  jal         func_219940
    ctx->pc = 0x1F8350u;
    SET_GPR_U32(ctx, 31, 0x1F8358u);
    ctx->pc = 0x219940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219940u, 0x1F8350u, 0x1F8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8358u;
label_1f8358:
    // 0x1f8358: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F8358u;
    {
        const bool branch_taken_0x1f8358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8358) {
            ctx->pc = 0x1F83A0u;
            goto label_1f83a0;
        }
    }
    ctx->pc = 0x1F8360u;
    // 0x1f8360: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1f8360u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f8364: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F8364u;
    {
        const bool branch_taken_0x1f8364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8364) {
            ctx->pc = 0x1F83A0u;
            goto label_1f83a0;
        }
    }
    ctx->pc = 0x1F836Cu;
label_1f836c:
    // 0x1f836c: 0x97a2087e  lhu         $v0, 0x87E($sp)
    ctx->pc = 0x1f836cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f8370: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1f8370u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8374: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f8374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8378: 0xc086640  jal         func_219900
    ctx->pc = 0x1F8378u;
    SET_GPR_U32(ctx, 31, 0x1F8380u);
    ctx->pc = 0x219900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219900u, 0x1F8378u, 0x1F8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8380u;
label_1f8380:
    // 0x1f8380: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f8380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f8384: 0x12a30006  beq         $s5, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8384u;
    {
        const bool branch_taken_0x1f8384 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8384) {
            ctx->pc = 0x1F83A0u;
            goto label_1f83a0;
        }
    }
    ctx->pc = 0x1F838Cu;
    // 0x1f838c: 0x97a4087e  lhu         $a0, 0x87E($sp)
    ctx->pc = 0x1f838cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2174)));
    // 0x1f8390: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f8390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8394: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1f8394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8398: 0xc0864e4  jal         func_219390
    ctx->pc = 0x1F8398u;
    SET_GPR_U32(ctx, 31, 0x1F83A0u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x1F8398u, 0x1F83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F83A0u;
label_1f83a0:
    // 0x1f83a0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1f83a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f83a4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1f83a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1f83a8:
    // 0x1f83a8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1f83a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1f83ac: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1f83acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f83b0: 0x1460ff36  bnez        $v1, . + 4 + (-0xCA << 2)
    ctx->pc = 0x1F83B0u;
    {
        const bool branch_taken_0x1f83b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f83b0) {
            ctx->pc = 0x1F808Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f808c;
        }
    }
    ctx->pc = 0x1F83B8u;
    // 0x1f83b8: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F83B8u;
    {
        const bool branch_taken_0x1f83b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f83b8) {
            ctx->pc = 0x1F83D4u;
            goto label_1f83d4;
        }
    }
    ctx->pc = 0x1F83C0u;
    // 0x1f83c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f83c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f83c4: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x1f83c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1f83c8: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1f83c8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1f83cc: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x1F83CCu;
    SET_GPR_U32(ctx, 31, 0x1F83D4u);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x1F83CCu, 0x1F83D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F83D4u;
label_1f83d4:
    // 0x1f83d4: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x1f83d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f83d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f83d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f83dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f83dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f83e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f83e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f83e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f83e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f83e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f83e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f83ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f83ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f83f0: 0x27bd0890  addiu       $sp, $sp, 0x890
    ctx->pc = 0x1f83f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2192));
    // 0x1f83f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F83F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F83F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F83FCu;
    // 0x1f83fc: 0x0  nop
    ctx->pc = 0x1f83fcu;
    // NOP
    ctx->pc = 0x1f8400u;
}
