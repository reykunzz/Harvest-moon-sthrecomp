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

// Function: sub_00148FE0
// Address: 0x148fe0 - 0x1493d0
void sub_00148FE0_0x148fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148FE0_0x148fe0");
#endif

    switch (ctx->pc) {
        case 0x149024u: goto label_149024;
        case 0x149050u: goto label_149050;
        case 0x149094u: goto label_149094;
        case 0x149124u: goto label_149124;
        case 0x149150u: goto label_149150;
        case 0x149158u: goto label_149158;
        case 0x149174u: goto label_149174;
        case 0x1491a0u: goto label_1491a0;
        case 0x14921cu: goto label_14921c;
        case 0x14925cu: goto label_14925c;
        case 0x1492dcu: goto label_1492dc;
        case 0x14931cu: goto label_14931c;
        default: break;
    }

    ctx->pc = 0x148fe0u;

    // 0x148fe0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x148fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x148fe4: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x148fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x148fe8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x148fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x148fec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x148fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x148ff0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x148ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x148ff4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x148ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x148ff8: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x148ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x148ffc: 0xa7a50098  sh          $a1, 0x98($sp)
    ctx->pc = 0x148ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 5));
    // 0x149000: 0xa3a600a0  sb          $a2, 0xA0($sp)
    ctx->pc = 0x149000u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 6));
    // 0x149004: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x149004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x149008: 0xafa800b0  sw          $t0, 0xB0($sp)
    ctx->pc = 0x149008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 8));
    // 0x14900c: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x14900cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
    // 0x149010: 0xafaa00c0  sw          $t2, 0xC0($sp)
    ctx->pc = 0x149010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 10));
    // 0x149014: 0xafab00c8  sw          $t3, 0xC8($sp)
    ctx->pc = 0x149014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 11));
    // 0x149018: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x149018u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14901c: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x14901Cu;
    {
        const bool branch_taken_0x14901c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14901c) {
            ctx->pc = 0x149348u;
            goto label_149348;
        }
    }
    ctx->pc = 0x149024u;
label_149024:
    // 0x149024: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x149024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x149028: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x149028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14902c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14902cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x149030: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x149030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x149034: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x149034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x149038: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x149038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14903c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x14903cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x149040: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x149040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x149044: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x149044u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x149048: 0xc05251c  jal         func_149470
    ctx->pc = 0x149048u;
    SET_GPR_U32(ctx, 31, 0x149050u);
    ctx->pc = 0x149470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149470u, 0x149048u, 0x149050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149050u;
label_149050:
    // 0x149050: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x149050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x149054: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x149054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x149058: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x149058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14905c: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x14905cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x149060: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x149060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x149064: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x149064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x149068: 0x839821  addu        $s3, $a0, $v1
    ctx->pc = 0x149068u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14906c: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x14906cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x149070: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x149070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x149074: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x149074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x149078: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x149078u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14907c: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x14907cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x149080: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x149080u;
    {
        const bool branch_taken_0x149080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149080) {
            ctx->pc = 0x149094u;
            goto label_149094;
        }
    }
    ctx->pc = 0x149088u;
    // 0x149088: 0x8fb200d0  lw          $s2, 0xD0($sp)
    ctx->pc = 0x149088u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14908c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14908Cu;
    {
        const bool branch_taken_0x14908c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14908c) {
            ctx->pc = 0x1490A0u;
            goto label_1490a0;
        }
    }
    ctx->pc = 0x149094u;
label_149094:
    // 0x149094: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x149094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x149098: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x149098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14909c: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x14909cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1490a0:
    // 0x1490a0: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x1490a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1490a4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1490a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1490a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1490a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1490ac: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1490ACu;
    {
        const bool branch_taken_0x1490ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1490ac) {
            ctx->pc = 0x1490C8u;
            goto label_1490c8;
        }
    }
    ctx->pc = 0x1490B4u;
    // 0x1490b4: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x1490b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x1490b8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1490b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1490bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1490bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1490c0: 0x1083009f  beq         $a0, $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x1490C0u;
    {
        const bool branch_taken_0x1490c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1490c0) {
            ctx->pc = 0x149340u;
            goto label_149340;
        }
    }
    ctx->pc = 0x1490C8u;
label_1490c8:
    // 0x1490c8: 0xffb20000  sd          $s2, 0x0($sp)
    ctx->pc = 0x1490c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    // 0x1490cc: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x1490ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1490d0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1490d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1490d4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1490d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1490d8: 0x97a20098  lhu         $v0, 0x98($sp)
    ctx->pc = 0x1490d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1490dc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1490dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1490e0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1490e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1490e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1490e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1490e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1490e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1490ec: 0x93a2008c  lbu         $v0, 0x8C($sp)
    ctx->pc = 0x1490ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1490f0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1490f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1490f4: 0x97a20088  lhu         $v0, 0x88($sp)
    ctx->pc = 0x1490f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1490f8: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x1490f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1490fc: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x1490fcu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x149100: 0x97a2008a  lhu         $v0, 0x8A($sp)
    ctx->pc = 0x149100u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x149104: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x149104u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x149108: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x149108u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x14910c: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x14910cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x149110: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x149110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x149114: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x149114u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x149118: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x149118u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14911c: 0xc047934  jal         func_11E4D0
    ctx->pc = 0x14911Cu;
    SET_GPR_U32(ctx, 31, 0x149124u);
    ctx->pc = 0x11E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E4D0u, 0x14911Cu, 0x149124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149124u;
label_149124:
    // 0x149124: 0x93a200d8  lbu         $v0, 0xD8($sp)
    ctx->pc = 0x149124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x149128: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x149128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14912c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14912Cu;
    {
        const bool branch_taken_0x14912c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14912c) {
            ctx->pc = 0x149158u;
            goto label_149158;
        }
    }
    ctx->pc = 0x149134u;
    // 0x149134: 0x97a20098  lhu         $v0, 0x98($sp)
    ctx->pc = 0x149134u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x149138: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x149138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14913c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x14913cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x149140: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x149140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x149144: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x149144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x149148: 0xc047a5c  jal         func_11E970
    ctx->pc = 0x149148u;
    SET_GPR_U32(ctx, 31, 0x149150u);
    ctx->pc = 0x11E970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E970u, 0x149148u, 0x149150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149150u;
label_149150:
    // 0x149150: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x149150u;
    {
        const bool branch_taken_0x149150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149150) {
            ctx->pc = 0x149178u;
            goto label_149178;
        }
    }
    ctx->pc = 0x149158u;
label_149158:
    // 0x149158: 0x97a20098  lhu         $v0, 0x98($sp)
    ctx->pc = 0x149158u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x14915c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14915cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x149160: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x149160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x149164: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x149164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x149168: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x149168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14916c: 0xc047a78  jal         func_11E9E0
    ctx->pc = 0x14916Cu;
    SET_GPR_U32(ctx, 31, 0x149174u);
    ctx->pc = 0x11E9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E9E0u, 0x14916Cu, 0x149174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149174u;
label_149174:
    // 0x149174: 0x0  nop
    ctx->pc = 0x149174u;
    // NOP
label_149178:
    // 0x149178: 0x93a3008c  lbu         $v1, 0x8C($sp)
    ctx->pc = 0x149178u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x14917c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14917cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x149180: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x149180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x149184: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x149184u;
    {
        const bool branch_taken_0x149184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x149184) {
            ctx->pc = 0x14925Cu;
            goto label_14925c;
        }
    }
    ctx->pc = 0x14918Cu;
    // 0x14918c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14918cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x149190: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x149190u;
    {
        const bool branch_taken_0x149190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x149190) {
            ctx->pc = 0x1491A0u;
            goto label_1491a0;
        }
    }
    ctx->pc = 0x149198u;
    // 0x149198: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x149198u;
    {
        const bool branch_taken_0x149198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149198) {
            ctx->pc = 0x14931Cu;
            goto label_14931c;
        }
    }
    ctx->pc = 0x1491A0u;
label_1491a0:
    // 0x1491a0: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x1491a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1491a4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1491a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1491a8: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x1491a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1491ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1491ACu;
    {
        const bool branch_taken_0x1491ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1491ac) {
            ctx->pc = 0x1491C8u;
            goto label_1491c8;
        }
    }
    ctx->pc = 0x1491B4u;
    // 0x1491b4: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x1491b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x1491b8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1491b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1491bc: 0x28610040  slti        $at, $v1, 0x40
    ctx->pc = 0x1491bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1491c0: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1491C0u;
    {
        const bool branch_taken_0x1491c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1491c0) {
            ctx->pc = 0x14921Cu;
            goto label_14921c;
        }
    }
    ctx->pc = 0x1491C8u;
label_1491c8:
    // 0x1491c8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1491c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1491cc: 0x24630800  addiu       $v1, $v1, 0x800
    ctx->pc = 0x1491ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2048));
    // 0x1491d0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1491d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x1491d4: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x1491d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1491d8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1491d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1491dc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1491dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1491e0: 0x419c3  sra         $v1, $a0, 7
    ctx->pc = 0x1491e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 7));
    // 0x1491e4: 0x322c0  sll         $a0, $v1, 11
    ctx->pc = 0x1491e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1491e8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1491e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1491ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1491ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1491f0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1491f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x1491f4: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x1491f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x1491f8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1491f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1491fc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1491fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x149200: 0x41983  sra         $v1, $a0, 6
    ctx->pc = 0x149200u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 6));
    // 0x149204: 0x322c0  sll         $a0, $v1, 11
    ctx->pc = 0x149204u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x149208: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x149208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14920c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14920cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149210: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x149210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x149214: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x149214u;
    {
        const bool branch_taken_0x149214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149214) {
            ctx->pc = 0x149248u;
            goto label_149248;
        }
    }
    ctx->pc = 0x14921Cu;
label_14921c:
    // 0x14921c: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x14921cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x149220: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x149220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149224: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x149224u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x149228: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x149228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14922c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x14922cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x149230: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x149230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x149234: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x149234u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x149238: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x149238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14923c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14923cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149240: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x149240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x149244: 0x0  nop
    ctx->pc = 0x149244u;
    // NOP
label_149248:
    // 0x149248: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x149248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x14924c: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x14924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x149250: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x149250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x149254: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x149254u;
    {
        const bool branch_taken_0x149254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149254) {
            ctx->pc = 0x149340u;
            goto label_149340;
        }
    }
    ctx->pc = 0x14925Cu;
label_14925c:
    // 0x14925c: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x14925cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x149260: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x149260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149264: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x149264u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x149268: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x149268u;
    {
        const bool branch_taken_0x149268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x149268) {
            ctx->pc = 0x149288u;
            goto label_149288;
        }
    }
    ctx->pc = 0x149270u;
    // 0x149270: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x149270u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x149274: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x149274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149278: 0x28610080  slti        $at, $v1, 0x80
    ctx->pc = 0x149278u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x14927c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x14927Cu;
    {
        const bool branch_taken_0x14927c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14927c) {
            ctx->pc = 0x1492DCu;
            goto label_1492dc;
        }
    }
    ctx->pc = 0x149284u;
    // 0x149284: 0x0  nop
    ctx->pc = 0x149284u;
    // NOP
label_149288:
    // 0x149288: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x149288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14928c: 0x24630800  addiu       $v1, $v1, 0x800
    ctx->pc = 0x14928cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2048));
    // 0x149290: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x149290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x149294: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x149294u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x149298: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x149298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14929c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x14929cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1492a0: 0x419c3  sra         $v1, $a0, 7
    ctx->pc = 0x1492a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 7));
    // 0x1492a4: 0x322c0  sll         $a0, $v1, 11
    ctx->pc = 0x1492a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1492a8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1492a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1492ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1492acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1492b0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1492b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x1492b4: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x1492b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x1492b8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1492b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1492bc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1492bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1492c0: 0x419c3  sra         $v1, $a0, 7
    ctx->pc = 0x1492c0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 7));
    // 0x1492c4: 0x322c0  sll         $a0, $v1, 11
    ctx->pc = 0x1492c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1492c8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1492c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1492cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1492ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1492d0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1492d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x1492d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1492D4u;
    {
        const bool branch_taken_0x1492d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1492d4) {
            ctx->pc = 0x149308u;
            goto label_149308;
        }
    }
    ctx->pc = 0x1492DCu;
label_1492dc:
    // 0x1492dc: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x1492dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1492e0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1492e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1492e4: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x1492e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x1492e8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1492e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1492ec: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1492ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1492f0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1492f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1492f4: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x1492f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
    // 0x1492f8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1492f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1492fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1492fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149300: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x149300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x149304: 0x0  nop
    ctx->pc = 0x149304u;
    // NOP
label_149308:
    // 0x149308: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x149308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x14930c: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x14930cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x149310: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x149310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x149314: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x149314u;
    {
        const bool branch_taken_0x149314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149314) {
            ctx->pc = 0x149340u;
            goto label_149340;
        }
    }
    ctx->pc = 0x14931Cu;
label_14931c:
    // 0x14931c: 0x97a30088  lhu         $v1, 0x88($sp)
    ctx->pc = 0x14931cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x149320: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x149320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149324: 0x97a3008a  lhu         $v1, 0x8A($sp)
    ctx->pc = 0x149324u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x149328: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x149328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14932c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x14932cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x149330: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x149330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x149334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x149334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149338: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x149338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x14933c: 0x0  nop
    ctx->pc = 0x14933cu;
    // NOP
label_149340:
    // 0x149340: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x149340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x149344: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x149344u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_149348:
    // 0x149348: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x149348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x14934c: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x14934cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x149350: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x149350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x149354: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x149354u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x149358: 0x1460ff32  bnez        $v1, . + 4 + (-0xCE << 2)
    ctx->pc = 0x149358u;
    {
        const bool branch_taken_0x149358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x149358) {
            ctx->pc = 0x149024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149024;
        }
    }
    ctx->pc = 0x149360u;
    // 0x149360: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x149360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x149364: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x149364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x149368: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x149368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x14936c: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x14936cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
    // 0x149370: 0x97a30098  lhu         $v1, 0x98($sp)
    ctx->pc = 0x149370u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x149374: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x149374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149378: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x149378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14937c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14937cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x149380: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x149380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x149384: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x149384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149388: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x149388u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x14938c: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x14938cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x149390: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x149390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x149394: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x149394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149398: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x149398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14939c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x14939cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1493a0: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x1493a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1493a4: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x1493a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1493a8: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1493a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1493ac: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x1493acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1493b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1493b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1493b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1493b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1493b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1493b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1493bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1493bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1493c0: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x1493c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1493c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1493C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1493C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1493CCu;
    // 0x1493cc: 0x0  nop
    ctx->pc = 0x1493ccu;
    // NOP
    ctx->pc = 0x1493d0u;
}
