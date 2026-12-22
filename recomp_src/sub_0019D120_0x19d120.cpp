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

// Function: sub_0019D120
// Address: 0x19d120 - 0x19d6a0
void sub_0019D120_0x19d120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D120_0x19d120");
#endif

    switch (ctx->pc) {
        case 0x19d134u: goto label_19d134;
        case 0x19d148u: goto label_19d148;
        case 0x19d158u: goto label_19d158;
        case 0x19d160u: goto label_19d160;
        case 0x19d178u: goto label_19d178;
        case 0x19d190u: goto label_19d190;
        case 0x19d19cu: goto label_19d19c;
        case 0x19d20cu: goto label_19d20c;
        case 0x19d268u: goto label_19d268;
        case 0x19d2d0u: goto label_19d2d0;
        case 0x19d2d8u: goto label_19d2d8;
        case 0x19d2e4u: goto label_19d2e4;
        case 0x19d2ecu: goto label_19d2ec;
        case 0x19d2f8u: goto label_19d2f8;
        case 0x19d300u: goto label_19d300;
        case 0x19d368u: goto label_19d368;
        case 0x19d370u: goto label_19d370;
        case 0x19d37cu: goto label_19d37c;
        case 0x19d384u: goto label_19d384;
        case 0x19d390u: goto label_19d390;
        case 0x19d410u: goto label_19d410;
        case 0x19d428u: goto label_19d428;
        case 0x19d438u: goto label_19d438;
        case 0x19d440u: goto label_19d440;
        case 0x19d458u: goto label_19d458;
        case 0x19d468u: goto label_19d468;
        case 0x19d48cu: goto label_19d48c;
        case 0x19d4a4u: goto label_19d4a4;
        case 0x19d4b8u: goto label_19d4b8;
        case 0x19d4c4u: goto label_19d4c4;
        case 0x19d4d4u: goto label_19d4d4;
        case 0x19d4f8u: goto label_19d4f8;
        case 0x19d510u: goto label_19d510;
        case 0x19d528u: goto label_19d528;
        case 0x19d53cu: goto label_19d53c;
        case 0x19d548u: goto label_19d548;
        case 0x19d558u: goto label_19d558;
        case 0x19d57cu: goto label_19d57c;
        case 0x19d594u: goto label_19d594;
        case 0x19d5a8u: goto label_19d5a8;
        case 0x19d5b4u: goto label_19d5b4;
        case 0x19d5c8u: goto label_19d5c8;
        case 0x19d5d0u: goto label_19d5d0;
        case 0x19d5f4u: goto label_19d5f4;
        case 0x19d60cu: goto label_19d60c;
        case 0x19d620u: goto label_19d620;
        case 0x19d62cu: goto label_19d62c;
        case 0x19d63cu: goto label_19d63c;
        case 0x19d66cu: goto label_19d66c;
        case 0x19d678u: goto label_19d678;
        case 0x19d680u: goto label_19d680;
        case 0x19d688u: goto label_19d688;
        default: break;
    }

    ctx->pc = 0x19d120u;

    // 0x19d120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19d120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19d124: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19d124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19d128: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d128u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d12c: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x19D12Cu;
    SET_GPR_U32(ctx, 31, 0x19D134u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x19D12Cu, 0x19D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D134u;
label_19d134:
    // 0x19d134: 0x14400154  bnez        $v0, . + 4 + (0x154 << 2)
    ctx->pc = 0x19D134u;
    {
        const bool branch_taken_0x19d134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d134) {
            ctx->pc = 0x19D688u;
            goto label_19d688;
        }
    }
    ctx->pc = 0x19D13Cu;
    // 0x19d13c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d13cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d140: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x19D140u;
    SET_GPR_U32(ctx, 31, 0x19D148u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x19D140u, 0x19D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D148u;
label_19d148:
    // 0x19d148: 0x1440014f  bnez        $v0, . + 4 + (0x14F << 2)
    ctx->pc = 0x19D148u;
    {
        const bool branch_taken_0x19d148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d148) {
            ctx->pc = 0x19D688u;
            goto label_19d688;
        }
    }
    ctx->pc = 0x19D150u;
    // 0x19d150: 0xc059b00  jal         func_166C00
    ctx->pc = 0x19D150u;
    SET_GPR_U32(ctx, 31, 0x19D158u);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x19D150u, 0x19D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D158u;
label_19d158:
    // 0x19d158: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x19D158u;
    SET_GPR_U32(ctx, 31, 0x19D160u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x19D158u, 0x19D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D160u;
label_19d160:
    // 0x19d160: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d160u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d164: 0x9385883c  lbu         $a1, -0x77C4($gp)
    ctx->pc = 0x19d164u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d168: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19d168u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d16c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19d16cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d170: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x19D170u;
    SET_GPR_U32(ctx, 31, 0x19D178u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x19D170u, 0x19D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D178u;
label_19d178:
    // 0x19d178: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d178u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d17c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19d17cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d180: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19d180u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d184: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19d184u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d188: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x19D188u;
    SET_GPR_U32(ctx, 31, 0x19D190u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x19D188u, 0x19D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D190u;
label_19d190:
    // 0x19d190: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d190u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d194: 0xc04f7a4  jal         func_13DE90
    ctx->pc = 0x19D194u;
    SET_GPR_U32(ctx, 31, 0x19D19Cu);
    ctx->pc = 0x13DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE90u, 0x19D194u, 0x19D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D19Cu;
label_19d19c:
    // 0x19d19c: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d19cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d1a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d1a4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d1a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d1ac: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d1b0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x19d1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d1b4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19d1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d1b8: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x19d1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x19d1bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19d1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19d1c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19d1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19d1c4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x19d1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x19d1c8: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d1c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d1cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d1d0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d1d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d1d8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d1dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d1e0: 0xa0400054  sb          $zero, 0x54($v0)
    ctx->pc = 0x19d1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x19d1e4: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d1e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d1e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d1ec: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d1f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d1f4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d1f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d1fc: 0xa0400055  sb          $zero, 0x55($v0)
    ctx->pc = 0x19d1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x19d200: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d200u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d204: 0xc057bc4  jal         func_15EF10
    ctx->pc = 0x19D204u;
    SET_GPR_U32(ctx, 31, 0x19D20Cu);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x19D204u, 0x19D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D20Cu;
label_19d20c:
    // 0x19d20c: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d20cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d210: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d214: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x19d214u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x19d218: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x19D218u;
    {
        const bool branch_taken_0x19d218 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d218) {
            ctx->pc = 0x19D25Cu;
            goto label_19d25c;
        }
    }
    ctx->pc = 0x19D220u;
    // 0x19d220: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d224: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d228: 0x28420017  slti        $v0, $v0, 0x17
    ctx->pc = 0x19d228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x19d22c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D22Cu;
    {
        const bool branch_taken_0x19d22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d22c) {
            ctx->pc = 0x19D248u;
            goto label_19d248;
        }
    }
    ctx->pc = 0x19D234u;
    // 0x19d234: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d234u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d238: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d23c: 0x2841001b  slti        $at, $v0, 0x1B
    ctx->pc = 0x19d23cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x19d240: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D240u;
    {
        const bool branch_taken_0x19d240 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d240) {
            ctx->pc = 0x19D25Cu;
            goto label_19d25c;
        }
    }
    ctx->pc = 0x19D248u;
label_19d248:
    // 0x19d248: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d248u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d24c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19d24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d250: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x19d250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19d254: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x19D254u;
    {
        const bool branch_taken_0x19d254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d254) {
            ctx->pc = 0x19D300u;
            goto label_19d300;
        }
    }
    ctx->pc = 0x19D25Cu;
label_19d25c:
    // 0x19d25c: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d25cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d260: 0xc05a9e8  jal         func_16A7A0
    ctx->pc = 0x19D260u;
    SET_GPR_U32(ctx, 31, 0x19D268u);
    ctx->pc = 0x16A7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A7A0u, 0x19D260u, 0x19D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D268u;
label_19d268:
    // 0x19d268: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d26c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d270: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d274: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d278: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d27c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d280: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19d280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d284: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x19d284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x19d288: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x19d288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19d28c: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19D28Cu;
    {
        const bool branch_taken_0x19d28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d28c) {
            ctx->pc = 0x19D2ECu;
            goto label_19d2ec;
        }
    }
    ctx->pc = 0x19D294u;
    // 0x19d294: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d298: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d29c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d2a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d2a4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d2a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d2ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19d2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d2b0: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x19d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x19d2b4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x19d2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19d2b8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x19d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x19d2bc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D2BCu;
    {
        const bool branch_taken_0x19d2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d2bc) {
            ctx->pc = 0x19D2D8u;
            goto label_19d2d8;
        }
    }
    ctx->pc = 0x19D2C4u;
    // 0x19d2c4: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d2c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d2c8: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19D2C8u;
    SET_GPR_U32(ctx, 31, 0x19D2D0u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19D2C8u, 0x19D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D2D0u;
label_19d2d0:
    // 0x19d2d0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x19D2D0u;
    {
        const bool branch_taken_0x19d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d2d0) {
            ctx->pc = 0x19D390u;
            goto label_19d390;
        }
    }
    ctx->pc = 0x19D2D8u;
label_19d2d8:
    // 0x19d2d8: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d2d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d2dc: 0xc051a18  jal         func_146860
    ctx->pc = 0x19D2DCu;
    SET_GPR_U32(ctx, 31, 0x19D2E4u);
    ctx->pc = 0x146860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146860u, 0x19D2DCu, 0x19D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D2E4u;
label_19d2e4:
    // 0x19d2e4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x19D2E4u;
    {
        const bool branch_taken_0x19d2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d2e4) {
            ctx->pc = 0x19D390u;
            goto label_19d390;
        }
    }
    ctx->pc = 0x19D2ECu;
label_19d2ec:
    // 0x19d2ec: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d2ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d2f0: 0xc0821b8  jal         func_2086E0
    ctx->pc = 0x19D2F0u;
    SET_GPR_U32(ctx, 31, 0x19D2F8u);
    ctx->pc = 0x2086E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086E0u, 0x19D2F0u, 0x19D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D2F8u;
label_19d2f8:
    // 0x19d2f8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x19D2F8u;
    {
        const bool branch_taken_0x19d2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d2f8) {
            ctx->pc = 0x19D390u;
            goto label_19d390;
        }
    }
    ctx->pc = 0x19D300u;
label_19d300:
    // 0x19d300: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d308: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d30c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d310: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d318: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19d318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d31c: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x19d31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x19d320: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x19d320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19d324: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19D324u;
    {
        const bool branch_taken_0x19d324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d324) {
            ctx->pc = 0x19D384u;
            goto label_19d384;
        }
    }
    ctx->pc = 0x19D32Cu;
    // 0x19d32c: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d32cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d330: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d334: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d338: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d33c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d344: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19d344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d348: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x19d348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x19d34c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x19d34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19d350: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x19d350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x19d354: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D354u;
    {
        const bool branch_taken_0x19d354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d354) {
            ctx->pc = 0x19D370u;
            goto label_19d370;
        }
    }
    ctx->pc = 0x19D35Cu;
    // 0x19d35c: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d35cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d360: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19D360u;
    SET_GPR_U32(ctx, 31, 0x19D368u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19D360u, 0x19D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D368u;
label_19d368:
    // 0x19d368: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19D368u;
    {
        const bool branch_taken_0x19d368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d368) {
            ctx->pc = 0x19D390u;
            goto label_19d390;
        }
    }
    ctx->pc = 0x19D370u;
label_19d370:
    // 0x19d370: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d370u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d374: 0xc051a18  jal         func_146860
    ctx->pc = 0x19D374u;
    SET_GPR_U32(ctx, 31, 0x19D37Cu);
    ctx->pc = 0x146860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146860u, 0x19D374u, 0x19D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D37Cu;
label_19d37c:
    // 0x19d37c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19D37Cu;
    {
        const bool branch_taken_0x19d37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d37c) {
            ctx->pc = 0x19D390u;
            goto label_19d390;
        }
    }
    ctx->pc = 0x19D384u;
label_19d384:
    // 0x19d384: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d384u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d388: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19D388u;
    SET_GPR_U32(ctx, 31, 0x19D390u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19D388u, 0x19D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D390u;
label_19d390:
    // 0x19d390: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x19d390u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19d394: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d398: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x19d398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d39c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D39Cu;
    {
        const bool branch_taken_0x19d39c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d39c) {
            ctx->pc = 0x19D3B8u;
            goto label_19d3b8;
        }
    }
    ctx->pc = 0x19D3A4u;
    // 0x19d3a4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x19d3a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19d3a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d3a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d3ac: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x19d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x19d3b0: 0x1483002d  bne         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x19D3B0u;
    {
        const bool branch_taken_0x19d3b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d3b0) {
            ctx->pc = 0x19D468u;
            goto label_19d468;
        }
    }
    ctx->pc = 0x19D3B8u;
label_19d3b8:
    // 0x19d3b8: 0x9383883c  lbu         $v1, -0x77C4($gp)
    ctx->pc = 0x19d3b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d3bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d3bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d3c0: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x19d3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x19d3c4: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x19D3C4u;
    {
        const bool branch_taken_0x19d3c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d3c4) {
            ctx->pc = 0x19D440u;
            goto label_19d440;
        }
    }
    ctx->pc = 0x19D3CCu;
    // 0x19d3cc: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x19d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x19d3d0: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x19D3D0u;
    {
        const bool branch_taken_0x19d3d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d3d0) {
            ctx->pc = 0x19D440u;
            goto label_19d440;
        }
    }
    ctx->pc = 0x19D3D8u;
    // 0x19d3d8: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x19d3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x19d3dc: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19D3DCu;
    {
        const bool branch_taken_0x19d3dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d3dc) {
            ctx->pc = 0x19D440u;
            goto label_19d440;
        }
    }
    ctx->pc = 0x19D3E4u;
    // 0x19d3e4: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x19d3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x19d3e8: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x19D3E8u;
    {
        const bool branch_taken_0x19d3e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d3e8) {
            ctx->pc = 0x19D440u;
            goto label_19d440;
        }
    }
    ctx->pc = 0x19D3F0u;
    // 0x19d3f0: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x19d3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x19d3f4: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x19D3F4u;
    {
        const bool branch_taken_0x19d3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d3f4) {
            ctx->pc = 0x19D440u;
            goto label_19d440;
        }
    }
    ctx->pc = 0x19D3FCu;
    // 0x19d3fc: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x19d3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x19d400: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D400u;
    {
        const bool branch_taken_0x19d400 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d400) {
            ctx->pc = 0x19D410u;
            goto label_19d410;
        }
    }
    ctx->pc = 0x19D408u;
    // 0x19d408: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19D408u;
    {
        const bool branch_taken_0x19d408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d408) {
            ctx->pc = 0x19D468u;
            goto label_19d468;
        }
    }
    ctx->pc = 0x19D410u;
label_19d410:
    // 0x19d410: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d410u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d414: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x19d414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19d418: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19d418u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d41c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x19d41cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19d420: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x19D420u;
    SET_GPR_U32(ctx, 31, 0x19D428u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x19D420u, 0x19D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D428u;
label_19d428:
    // 0x19d428: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d428u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d42c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x19d42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d430: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x19D430u;
    SET_GPR_U32(ctx, 31, 0x19D438u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x19D430u, 0x19D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D438u;
label_19d438:
    // 0x19d438: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19D438u;
    {
        const bool branch_taken_0x19d438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d438) {
            ctx->pc = 0x19D468u;
            goto label_19d468;
        }
    }
    ctx->pc = 0x19D440u;
label_19d440:
    // 0x19d440: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d440u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d444: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x19d444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19d448: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19d448u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d44c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x19d44cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19d450: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x19D450u;
    SET_GPR_U32(ctx, 31, 0x19D458u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x19D450u, 0x19D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D458u;
label_19d458:
    // 0x19d458: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d458u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d45c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x19d45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19d460: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x19D460u;
    SET_GPR_U32(ctx, 31, 0x19D468u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x19D460u, 0x19D468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D468u;
label_19d468:
    // 0x19d468: 0x9383883c  lbu         $v1, -0x77C4($gp)
    ctx->pc = 0x19d468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d46c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d46cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d470: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x19d470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d474: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x19D474u;
    {
        const bool branch_taken_0x19d474 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d474) {
            ctx->pc = 0x19D4D4u;
            goto label_19d4d4;
        }
    }
    ctx->pc = 0x19D47Cu;
    // 0x19d47c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d47cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d480: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x19d480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x19d484: 0xc052598  jal         func_149660
    ctx->pc = 0x19D484u;
    SET_GPR_U32(ctx, 31, 0x19D48Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D484u, 0x19D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D48Cu;
label_19d48c:
    // 0x19d48c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19D48Cu;
    {
        const bool branch_taken_0x19d48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d48c) {
            ctx->pc = 0x19D4D4u;
            goto label_19d4d4;
        }
    }
    ctx->pc = 0x19D494u;
    // 0x19d494: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x19d494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d498: 0x24050092  addiu       $a1, $zero, 0x92
    ctx->pc = 0x19d498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x19d49c: 0xc052598  jal         func_149660
    ctx->pc = 0x19D49Cu;
    SET_GPR_U32(ctx, 31, 0x19D4A4u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D49Cu, 0x19D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4A4u;
label_19d4a4:
    // 0x19d4a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19D4A4u;
    {
        const bool branch_taken_0x19d4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d4a4) {
            ctx->pc = 0x19D4D4u;
            goto label_19d4d4;
        }
    }
    ctx->pc = 0x19D4ACu;
    // 0x19d4ac: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x19d4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x19d4b0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D4B0u;
    SET_GPR_U32(ctx, 31, 0x19D4B8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D4B0u, 0x19D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4B8u;
label_19d4b8:
    // 0x19d4b8: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x19d4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x19d4bc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D4BCu;
    SET_GPR_U32(ctx, 31, 0x19D4C4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D4BCu, 0x19D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4C4u;
label_19d4c4:
    // 0x19d4c4: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x19d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x19d4c8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19d4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d4cc: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x19D4CCu;
    {
        const bool branch_taken_0x19d4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d4cc) {
            ctx->pc = 0x19D640u;
            goto label_19d640;
        }
    }
    ctx->pc = 0x19D4D4u;
label_19d4d4:
    // 0x19d4d4: 0x9383883c  lbu         $v1, -0x77C4($gp)
    ctx->pc = 0x19d4d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d4d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d4d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d4dc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x19d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19d4e0: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x19D4E0u;
    {
        const bool branch_taken_0x19d4e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d4e0) {
            ctx->pc = 0x19D558u;
            goto label_19d558;
        }
    }
    ctx->pc = 0x19D4E8u;
    // 0x19d4e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d4e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d4ec: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x19d4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x19d4f0: 0xc052598  jal         func_149660
    ctx->pc = 0x19D4F0u;
    SET_GPR_U32(ctx, 31, 0x19D4F8u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D4F0u, 0x19D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4F8u;
label_19d4f8:
    // 0x19d4f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19D4F8u;
    {
        const bool branch_taken_0x19d4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d4f8) {
            ctx->pc = 0x19D518u;
            goto label_19d518;
        }
    }
    ctx->pc = 0x19D500u;
    // 0x19d500: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d500u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d504: 0x24050097  addiu       $a1, $zero, 0x97
    ctx->pc = 0x19d504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x19d508: 0xc052598  jal         func_149660
    ctx->pc = 0x19D508u;
    SET_GPR_U32(ctx, 31, 0x19D510u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D508u, 0x19D510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D510u;
label_19d510:
    // 0x19d510: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19D510u;
    {
        const bool branch_taken_0x19d510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d510) {
            ctx->pc = 0x19D558u;
            goto label_19d558;
        }
    }
    ctx->pc = 0x19D518u;
label_19d518:
    // 0x19d518: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19d518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19d51c: 0x2405009f  addiu       $a1, $zero, 0x9F
    ctx->pc = 0x19d51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x19d520: 0xc052598  jal         func_149660
    ctx->pc = 0x19D520u;
    SET_GPR_U32(ctx, 31, 0x19D528u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D520u, 0x19D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D528u;
label_19d528:
    // 0x19d528: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19D528u;
    {
        const bool branch_taken_0x19d528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d528) {
            ctx->pc = 0x19D558u;
            goto label_19d558;
        }
    }
    ctx->pc = 0x19D530u;
    // 0x19d530: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x19d530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x19d534: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D534u;
    SET_GPR_U32(ctx, 31, 0x19D53Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D534u, 0x19D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D53Cu;
label_19d53c:
    // 0x19d53c: 0x2404009f  addiu       $a0, $zero, 0x9F
    ctx->pc = 0x19d53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x19d540: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D540u;
    SET_GPR_U32(ctx, 31, 0x19D548u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D540u, 0x19D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D548u;
label_19d548:
    // 0x19d548: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x19d548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19d54c: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19d54cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d550: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x19D550u;
    {
        const bool branch_taken_0x19d550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d550) {
            ctx->pc = 0x19D640u;
            goto label_19d640;
        }
    }
    ctx->pc = 0x19D558u;
label_19d558:
    // 0x19d558: 0x9383883c  lbu         $v1, -0x77C4($gp)
    ctx->pc = 0x19d558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d55c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d55cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d560: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x19d560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19d564: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x19D564u;
    {
        const bool branch_taken_0x19d564 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d564) {
            ctx->pc = 0x19D5D0u;
            goto label_19d5d0;
        }
    }
    ctx->pc = 0x19D56Cu;
    // 0x19d56c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d56cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d570: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x19d570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x19d574: 0xc052598  jal         func_149660
    ctx->pc = 0x19D574u;
    SET_GPR_U32(ctx, 31, 0x19D57Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D574u, 0x19D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D57Cu;
label_19d57c:
    // 0x19d57c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x19D57Cu;
    {
        const bool branch_taken_0x19d57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d57c) {
            ctx->pc = 0x19D5D0u;
            goto label_19d5d0;
        }
    }
    ctx->pc = 0x19D584u;
    // 0x19d584: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19d584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19d588: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x19d588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x19d58c: 0xc052598  jal         func_149660
    ctx->pc = 0x19D58Cu;
    SET_GPR_U32(ctx, 31, 0x19D594u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D58Cu, 0x19D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D594u;
label_19d594:
    // 0x19d594: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19D594u;
    {
        const bool branch_taken_0x19d594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d594) {
            ctx->pc = 0x19D5D0u;
            goto label_19d5d0;
        }
    }
    ctx->pc = 0x19D59Cu;
    // 0x19d59c: 0x2404006a  addiu       $a0, $zero, 0x6A
    ctx->pc = 0x19d59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x19d5a0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D5A0u;
    SET_GPR_U32(ctx, 31, 0x19D5A8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D5A0u, 0x19D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5A8u;
label_19d5a8:
    // 0x19d5a8: 0x240400a3  addiu       $a0, $zero, 0xA3
    ctx->pc = 0x19d5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x19d5ac: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D5ACu;
    SET_GPR_U32(ctx, 31, 0x19D5B4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D5ACu, 0x19D5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5B4u;
label_19d5b4:
    // 0x19d5b4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x19d5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19d5b8: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19d5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d5bc: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d5bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d5c0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x19D5C0u;
    SET_GPR_U32(ctx, 31, 0x19D5C8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x19D5C0u, 0x19D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5C8u;
label_19d5c8:
    // 0x19d5c8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19D5C8u;
    {
        const bool branch_taken_0x19d5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d5c8) {
            ctx->pc = 0x19D640u;
            goto label_19d640;
        }
    }
    ctx->pc = 0x19D5D0u;
label_19d5d0:
    // 0x19d5d0: 0x9383883c  lbu         $v1, -0x77C4($gp)
    ctx->pc = 0x19d5d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d5d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d5d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d5d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d5dc: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x19D5DCu;
    {
        const bool branch_taken_0x19d5dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d5dc) {
            ctx->pc = 0x19D63Cu;
            goto label_19d63c;
        }
    }
    ctx->pc = 0x19D5E4u;
    // 0x19d5e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d5e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d5e8: 0x2405006b  addiu       $a1, $zero, 0x6B
    ctx->pc = 0x19d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x19d5ec: 0xc052598  jal         func_149660
    ctx->pc = 0x19D5ECu;
    SET_GPR_U32(ctx, 31, 0x19D5F4u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D5ECu, 0x19D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5F4u;
label_19d5f4:
    // 0x19d5f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19D5F4u;
    {
        const bool branch_taken_0x19d5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d5f4) {
            ctx->pc = 0x19D63Cu;
            goto label_19d63c;
        }
    }
    ctx->pc = 0x19D5FCu;
    // 0x19d5fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19d5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d600: 0x240500a4  addiu       $a1, $zero, 0xA4
    ctx->pc = 0x19d600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x19d604: 0xc052598  jal         func_149660
    ctx->pc = 0x19D604u;
    SET_GPR_U32(ctx, 31, 0x19D60Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x19D604u, 0x19D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D60Cu;
label_19d60c:
    // 0x19d60c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19D60Cu;
    {
        const bool branch_taken_0x19d60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d60c) {
            ctx->pc = 0x19D63Cu;
            goto label_19d63c;
        }
    }
    ctx->pc = 0x19D614u;
    // 0x19d614: 0x2404006b  addiu       $a0, $zero, 0x6B
    ctx->pc = 0x19d614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x19d618: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D618u;
    SET_GPR_U32(ctx, 31, 0x19D620u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D618u, 0x19D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D620u;
label_19d620:
    // 0x19d620: 0x240400a4  addiu       $a0, $zero, 0xA4
    ctx->pc = 0x19d620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x19d624: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x19D624u;
    SET_GPR_U32(ctx, 31, 0x19D62Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x19D624u, 0x19D62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D62Cu;
label_19d62c:
    // 0x19d62c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x19d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x19d630: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19d630u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d634: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19D634u;
    {
        const bool branch_taken_0x19d634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d634) {
            ctx->pc = 0x19D640u;
            goto label_19d640;
        }
    }
    ctx->pc = 0x19D63Cu;
label_19d63c:
    // 0x19d63c: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19d63cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19d640:
    // 0x19d640: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19d644: 0xa383883c  sb          $v1, -0x77C4($gp)
    ctx->pc = 0x19d644u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 3));
    // 0x19d648: 0x97838860  lhu         $v1, -0x77A0($gp)
    ctx->pc = 0x19d648u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x19d64c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19d64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19d650: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x19D650u;
    {
        const bool branch_taken_0x19d650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d650) {
            ctx->pc = 0x19D688u;
            goto label_19d688;
        }
    }
    ctx->pc = 0x19D658u;
    // 0x19d658: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x19d658u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x19d65c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x19d65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x19d660: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x19d660u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d664: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x19D664u;
    SET_GPR_U32(ctx, 31, 0x19D66Cu);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x19D664u, 0x19D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D66Cu;
label_19d66c:
    // 0x19d66c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19d66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19d670: 0xc059ccc  jal         func_167330
    ctx->pc = 0x19D670u;
    SET_GPR_U32(ctx, 31, 0x19D678u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x19D670u, 0x19D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D678u;
label_19d678:
    // 0x19d678: 0xc059aac  jal         func_166AB0
    ctx->pc = 0x19D678u;
    SET_GPR_U32(ctx, 31, 0x19D680u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x19D678u, 0x19D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D680u;
label_19d680:
    // 0x19d680: 0xc0584c4  jal         func_161310
    ctx->pc = 0x19D680u;
    SET_GPR_U32(ctx, 31, 0x19D688u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x19D680u, 0x19D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D688u;
label_19d688:
    // 0x19d688: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19d688u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d68c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19d68cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19d690: 0x3e00008  jr          $ra
    ctx->pc = 0x19D690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D698u;
    // 0x19d698: 0x0  nop
    ctx->pc = 0x19d698u;
    // NOP
    // 0x19d69c: 0x0  nop
    ctx->pc = 0x19d69cu;
    // NOP
    ctx->pc = 0x19d6a0u;
}
