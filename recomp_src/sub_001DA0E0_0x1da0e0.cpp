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

// Function: sub_001DA0E0
// Address: 0x1da0e0 - 0x1da200
void sub_001DA0E0_0x1da0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA0E0_0x1da0e0");
#endif

    switch (ctx->pc) {
        case 0x1da0e0u: goto label_1da0e0;
        case 0x1da0e4u: goto label_1da0e4;
        case 0x1da0e8u: goto label_1da0e8;
        case 0x1da0ecu: goto label_1da0ec;
        case 0x1da0f0u: goto label_1da0f0;
        case 0x1da0f4u: goto label_1da0f4;
        case 0x1da0f8u: goto label_1da0f8;
        case 0x1da0fcu: goto label_1da0fc;
        case 0x1da100u: goto label_1da100;
        case 0x1da104u: goto label_1da104;
        case 0x1da108u: goto label_1da108;
        case 0x1da10cu: goto label_1da10c;
        case 0x1da110u: goto label_1da110;
        case 0x1da114u: goto label_1da114;
        case 0x1da118u: goto label_1da118;
        case 0x1da11cu: goto label_1da11c;
        case 0x1da120u: goto label_1da120;
        case 0x1da124u: goto label_1da124;
        case 0x1da128u: goto label_1da128;
        case 0x1da12cu: goto label_1da12c;
        case 0x1da130u: goto label_1da130;
        case 0x1da134u: goto label_1da134;
        case 0x1da138u: goto label_1da138;
        case 0x1da13cu: goto label_1da13c;
        case 0x1da140u: goto label_1da140;
        case 0x1da144u: goto label_1da144;
        case 0x1da148u: goto label_1da148;
        case 0x1da14cu: goto label_1da14c;
        case 0x1da150u: goto label_1da150;
        case 0x1da154u: goto label_1da154;
        case 0x1da158u: goto label_1da158;
        case 0x1da15cu: goto label_1da15c;
        case 0x1da160u: goto label_1da160;
        case 0x1da164u: goto label_1da164;
        case 0x1da168u: goto label_1da168;
        case 0x1da16cu: goto label_1da16c;
        case 0x1da170u: goto label_1da170;
        case 0x1da174u: goto label_1da174;
        case 0x1da178u: goto label_1da178;
        case 0x1da17cu: goto label_1da17c;
        case 0x1da180u: goto label_1da180;
        case 0x1da184u: goto label_1da184;
        case 0x1da188u: goto label_1da188;
        case 0x1da18cu: goto label_1da18c;
        case 0x1da190u: goto label_1da190;
        case 0x1da194u: goto label_1da194;
        case 0x1da198u: goto label_1da198;
        case 0x1da19cu: goto label_1da19c;
        case 0x1da1a0u: goto label_1da1a0;
        case 0x1da1a4u: goto label_1da1a4;
        case 0x1da1a8u: goto label_1da1a8;
        case 0x1da1acu: goto label_1da1ac;
        case 0x1da1b0u: goto label_1da1b0;
        case 0x1da1b4u: goto label_1da1b4;
        case 0x1da1b8u: goto label_1da1b8;
        case 0x1da1bcu: goto label_1da1bc;
        case 0x1da1c0u: goto label_1da1c0;
        case 0x1da1c4u: goto label_1da1c4;
        case 0x1da1c8u: goto label_1da1c8;
        case 0x1da1ccu: goto label_1da1cc;
        case 0x1da1d0u: goto label_1da1d0;
        case 0x1da1d4u: goto label_1da1d4;
        case 0x1da1d8u: goto label_1da1d8;
        case 0x1da1dcu: goto label_1da1dc;
        case 0x1da1e0u: goto label_1da1e0;
        case 0x1da1e4u: goto label_1da1e4;
        case 0x1da1e8u: goto label_1da1e8;
        case 0x1da1ecu: goto label_1da1ec;
        case 0x1da1f0u: goto label_1da1f0;
        case 0x1da1f4u: goto label_1da1f4;
        case 0x1da1f8u: goto label_1da1f8;
        case 0x1da1fcu: goto label_1da1fc;
        default: break;
    }

    ctx->pc = 0x1da0e0u;

label_1da0e0:
    // 0x1da0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1da0e4:
    // 0x1da0e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1da0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1da0e8:
    // 0x1da0e8: 0xc077bb8  jal         func_1DEEE0
label_1da0ec:
    if (ctx->pc == 0x1DA0ECu) {
        ctx->pc = 0x1DA0F0u;
        goto label_1da0f0;
    }
    ctx->pc = 0x1DA0E8u;
    SET_GPR_U32(ctx, 31, 0x1DA0F0u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1DA0E8u, 0x1DA0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0F0u;
label_1da0f0:
    // 0x1da0f0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
label_1da0f4:
    // 0x1da0f4: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x1da0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
label_1da0f8:
    // 0x1da0f8: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
label_1da0fc:
    // 0x1da0fc: 0x9063000e  lbu         $v1, 0xE($v1)
    ctx->pc = 0x1da0fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
label_1da100:
    // 0x1da100: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1da100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1da104:
    // 0x1da104: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1da104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1da108:
    // 0x1da108: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x1da108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
label_1da10c:
    // 0x1da10c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1da10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1da110:
    // 0x1da110: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
label_1da114:
    // 0x1da114: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x1da114u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
label_1da118:
    // 0x1da118: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
label_1da11c:
    // 0x1da11c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1da11cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1da120:
    // 0x1da120: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1da120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_1da124:
    // 0x1da124: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1da124u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1da128:
    // 0x1da128: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x1da128u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_1da12c:
    // 0x1da12c: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
label_1da130:
    if (ctx->pc == 0x1DA130u) {
        ctx->pc = 0x1DA134u;
        goto label_1da134;
    }
    ctx->pc = 0x1DA12Cu;
    {
        const bool branch_taken_0x1da12c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da12c) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA134u;
label_1da134:
    // 0x1da134: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1da134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1da138:
    // 0x1da138: 0x246464a0  addiu       $a0, $v1, 0x64A0
    ctx->pc = 0x1da138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25760));
label_1da13c:
    // 0x1da13c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1da13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1da140:
    // 0x1da140: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1da140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1da144:
    // 0x1da144: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1da144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1da148:
    // 0x1da148: 0x600008  jr          $v1
label_1da14c:
    if (ctx->pc == 0x1DA14Cu) {
        ctx->pc = 0x1DA150u;
        goto label_1da150;
    }
    ctx->pc = 0x1DA148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA148u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1DA150u;
label_1da150:
    // 0x1da150: 0xc07675c  jal         func_1D9D70
label_1da154:
    if (ctx->pc == 0x1DA154u) {
        ctx->pc = 0x1DA158u;
        goto label_1da158;
    }
    ctx->pc = 0x1DA150u;
    SET_GPR_U32(ctx, 31, 0x1DA158u);
    ctx->pc = 0x1D9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9D70u, 0x1DA150u, 0x1DA158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA158u;
label_1da158:
    // 0x1da158: 0x10000023  b           . + 4 + (0x23 << 2)
label_1da15c:
    if (ctx->pc == 0x1DA15Cu) {
        ctx->pc = 0x1DA160u;
        goto label_1da160;
    }
    ctx->pc = 0x1DA158u;
    {
        const bool branch_taken_0x1da158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da158) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA160u;
label_1da160:
    // 0x1da160: 0xc076824  jal         func_1DA090
label_1da164:
    if (ctx->pc == 0x1DA164u) {
        ctx->pc = 0x1DA168u;
        goto label_1da168;
    }
    ctx->pc = 0x1DA160u;
    SET_GPR_U32(ctx, 31, 0x1DA168u);
    ctx->pc = 0x1DA090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA090u, 0x1DA160u, 0x1DA168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA168u;
label_1da168:
    // 0x1da168: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1da16c:
    if (ctx->pc == 0x1DA16Cu) {
        ctx->pc = 0x1DA170u;
        goto label_1da170;
    }
    ctx->pc = 0x1DA168u;
    {
        const bool branch_taken_0x1da168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da168) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA170u;
label_1da170:
    // 0x1da170: 0xc0768b4  jal         func_1DA2D0
label_1da174:
    if (ctx->pc == 0x1DA174u) {
        ctx->pc = 0x1DA178u;
        goto label_1da178;
    }
    ctx->pc = 0x1DA170u;
    SET_GPR_U32(ctx, 31, 0x1DA178u);
    ctx->pc = 0x1DA2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA2D0u, 0x1DA170u, 0x1DA178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA178u;
label_1da178:
    // 0x1da178: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1da17c:
    if (ctx->pc == 0x1DA17Cu) {
        ctx->pc = 0x1DA180u;
        goto label_1da180;
    }
    ctx->pc = 0x1DA178u;
    {
        const bool branch_taken_0x1da178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da178) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA180u;
label_1da180:
    // 0x1da180: 0xc076904  jal         func_1DA410
label_1da184:
    if (ctx->pc == 0x1DA184u) {
        ctx->pc = 0x1DA188u;
        goto label_1da188;
    }
    ctx->pc = 0x1DA180u;
    SET_GPR_U32(ctx, 31, 0x1DA188u);
    ctx->pc = 0x1DA410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA410u, 0x1DA180u, 0x1DA188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA188u;
label_1da188:
    // 0x1da188: 0x10000017  b           . + 4 + (0x17 << 2)
label_1da18c:
    if (ctx->pc == 0x1DA18Cu) {
        ctx->pc = 0x1DA190u;
        goto label_1da190;
    }
    ctx->pc = 0x1DA188u;
    {
        const bool branch_taken_0x1da188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da188) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA190u;
label_1da190:
    // 0x1da190: 0xc076c80  jal         func_1DB200
label_1da194:
    if (ctx->pc == 0x1DA194u) {
        ctx->pc = 0x1DA198u;
        goto label_1da198;
    }
    ctx->pc = 0x1DA190u;
    SET_GPR_U32(ctx, 31, 0x1DA198u);
    ctx->pc = 0x1DB200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB200u, 0x1DA190u, 0x1DA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA198u;
label_1da198:
    // 0x1da198: 0x10000013  b           . + 4 + (0x13 << 2)
label_1da19c:
    if (ctx->pc == 0x1DA19Cu) {
        ctx->pc = 0x1DA1A0u;
        goto label_1da1a0;
    }
    ctx->pc = 0x1DA198u;
    {
        const bool branch_taken_0x1da198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da198) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA1A0u;
label_1da1a0:
    // 0x1da1a0: 0xc076c9c  jal         func_1DB270
label_1da1a4:
    if (ctx->pc == 0x1DA1A4u) {
        ctx->pc = 0x1DA1A8u;
        goto label_1da1a8;
    }
    ctx->pc = 0x1DA1A0u;
    SET_GPR_U32(ctx, 31, 0x1DA1A8u);
    ctx->pc = 0x1DB270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB270u, 0x1DA1A0u, 0x1DA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1A8u;
label_1da1a8:
    // 0x1da1a8: 0x1000000f  b           . + 4 + (0xF << 2)
label_1da1ac:
    if (ctx->pc == 0x1DA1ACu) {
        ctx->pc = 0x1DA1B0u;
        goto label_1da1b0;
    }
    ctx->pc = 0x1DA1A8u;
    {
        const bool branch_taken_0x1da1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da1a8) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA1B0u;
label_1da1b0:
    // 0x1da1b0: 0xc076974  jal         func_1DA5D0
label_1da1b4:
    if (ctx->pc == 0x1DA1B4u) {
        ctx->pc = 0x1DA1B8u;
        goto label_1da1b8;
    }
    ctx->pc = 0x1DA1B0u;
    SET_GPR_U32(ctx, 31, 0x1DA1B8u);
    ctx->pc = 0x1DA5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA5D0u, 0x1DA1B0u, 0x1DA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1B8u;
label_1da1b8:
    // 0x1da1b8: 0x1000000b  b           . + 4 + (0xB << 2)
label_1da1bc:
    if (ctx->pc == 0x1DA1BCu) {
        ctx->pc = 0x1DA1C0u;
        goto label_1da1c0;
    }
    ctx->pc = 0x1DA1B8u;
    {
        const bool branch_taken_0x1da1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da1b8) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA1C0u;
label_1da1c0:
    // 0x1da1c0: 0xc0769fc  jal         func_1DA7F0
label_1da1c4:
    if (ctx->pc == 0x1DA1C4u) {
        ctx->pc = 0x1DA1C8u;
        goto label_1da1c8;
    }
    ctx->pc = 0x1DA1C0u;
    SET_GPR_U32(ctx, 31, 0x1DA1C8u);
    ctx->pc = 0x1DA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7F0u, 0x1DA1C0u, 0x1DA1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1C8u;
label_1da1c8:
    // 0x1da1c8: 0x10000007  b           . + 4 + (0x7 << 2)
label_1da1cc:
    if (ctx->pc == 0x1DA1CCu) {
        ctx->pc = 0x1DA1D0u;
        goto label_1da1d0;
    }
    ctx->pc = 0x1DA1C8u;
    {
        const bool branch_taken_0x1da1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da1c8) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA1D0u;
label_1da1d0:
    // 0x1da1d0: 0xc076880  jal         func_1DA200
label_1da1d4:
    if (ctx->pc == 0x1DA1D4u) {
        ctx->pc = 0x1DA1D8u;
        goto label_1da1d8;
    }
    ctx->pc = 0x1DA1D0u;
    SET_GPR_U32(ctx, 31, 0x1DA1D8u);
    ctx->pc = 0x1DA200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA200u, 0x1DA1D0u, 0x1DA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1D8u;
label_1da1d8:
    // 0x1da1d8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1da1dc:
    if (ctx->pc == 0x1DA1DCu) {
        ctx->pc = 0x1DA1E0u;
        goto label_1da1e0;
    }
    ctx->pc = 0x1DA1D8u;
    {
        const bool branch_taken_0x1da1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da1d8) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA1E0u;
label_1da1e0:
    // 0x1da1e0: 0xc076890  jal         func_1DA240
label_1da1e4:
    if (ctx->pc == 0x1DA1E4u) {
        ctx->pc = 0x1DA1E8u;
        goto label_1da1e8;
    }
    ctx->pc = 0x1DA1E0u;
    SET_GPR_U32(ctx, 31, 0x1DA1E8u);
    ctx->pc = 0x1DA240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA240u, 0x1DA1E0u, 0x1DA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1E8u;
label_1da1e8:
    // 0x1da1e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1da1e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1da1ec:
    // 0x1da1ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1da1ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1da1f0:
    // 0x1da1f0: 0x3e00008  jr          $ra
label_1da1f4:
    if (ctx->pc == 0x1DA1F4u) {
        ctx->pc = 0x1DA1F8u;
        goto label_1da1f8;
    }
    ctx->pc = 0x1DA1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA1F8u;
label_1da1f8:
    // 0x1da1f8: 0x0  nop
    ctx->pc = 0x1da1f8u;
    // NOP
label_1da1fc:
    // 0x1da1fc: 0x0  nop
    ctx->pc = 0x1da1fcu;
    // NOP
    ctx->pc = 0x1da200u;
}
