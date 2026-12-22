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

// Function: sub_0018B170
// Address: 0x18b170 - 0x18b3f0
void sub_0018B170_0x18b170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B170_0x18b170");
#endif

    switch (ctx->pc) {
        case 0x18b170u: goto label_18b170;
        case 0x18b174u: goto label_18b174;
        case 0x18b178u: goto label_18b178;
        case 0x18b17cu: goto label_18b17c;
        case 0x18b180u: goto label_18b180;
        case 0x18b184u: goto label_18b184;
        case 0x18b188u: goto label_18b188;
        case 0x18b18cu: goto label_18b18c;
        case 0x18b190u: goto label_18b190;
        case 0x18b194u: goto label_18b194;
        case 0x18b198u: goto label_18b198;
        case 0x18b19cu: goto label_18b19c;
        case 0x18b1a0u: goto label_18b1a0;
        case 0x18b1a4u: goto label_18b1a4;
        case 0x18b1a8u: goto label_18b1a8;
        case 0x18b1acu: goto label_18b1ac;
        case 0x18b1b0u: goto label_18b1b0;
        case 0x18b1b4u: goto label_18b1b4;
        case 0x18b1b8u: goto label_18b1b8;
        case 0x18b1bcu: goto label_18b1bc;
        case 0x18b1c0u: goto label_18b1c0;
        case 0x18b1c4u: goto label_18b1c4;
        case 0x18b1c8u: goto label_18b1c8;
        case 0x18b1ccu: goto label_18b1cc;
        case 0x18b1d0u: goto label_18b1d0;
        case 0x18b1d4u: goto label_18b1d4;
        case 0x18b1d8u: goto label_18b1d8;
        case 0x18b1dcu: goto label_18b1dc;
        case 0x18b1e0u: goto label_18b1e0;
        case 0x18b1e4u: goto label_18b1e4;
        case 0x18b1e8u: goto label_18b1e8;
        case 0x18b1ecu: goto label_18b1ec;
        case 0x18b1f0u: goto label_18b1f0;
        case 0x18b1f4u: goto label_18b1f4;
        case 0x18b1f8u: goto label_18b1f8;
        case 0x18b1fcu: goto label_18b1fc;
        case 0x18b200u: goto label_18b200;
        case 0x18b204u: goto label_18b204;
        case 0x18b208u: goto label_18b208;
        case 0x18b20cu: goto label_18b20c;
        case 0x18b210u: goto label_18b210;
        case 0x18b214u: goto label_18b214;
        case 0x18b218u: goto label_18b218;
        case 0x18b21cu: goto label_18b21c;
        case 0x18b220u: goto label_18b220;
        case 0x18b224u: goto label_18b224;
        case 0x18b228u: goto label_18b228;
        case 0x18b22cu: goto label_18b22c;
        case 0x18b230u: goto label_18b230;
        case 0x18b234u: goto label_18b234;
        case 0x18b238u: goto label_18b238;
        case 0x18b23cu: goto label_18b23c;
        case 0x18b240u: goto label_18b240;
        case 0x18b244u: goto label_18b244;
        case 0x18b248u: goto label_18b248;
        case 0x18b24cu: goto label_18b24c;
        case 0x18b250u: goto label_18b250;
        case 0x18b254u: goto label_18b254;
        case 0x18b258u: goto label_18b258;
        case 0x18b25cu: goto label_18b25c;
        case 0x18b260u: goto label_18b260;
        case 0x18b264u: goto label_18b264;
        case 0x18b268u: goto label_18b268;
        case 0x18b26cu: goto label_18b26c;
        case 0x18b270u: goto label_18b270;
        case 0x18b274u: goto label_18b274;
        case 0x18b278u: goto label_18b278;
        case 0x18b27cu: goto label_18b27c;
        case 0x18b280u: goto label_18b280;
        case 0x18b284u: goto label_18b284;
        case 0x18b288u: goto label_18b288;
        case 0x18b28cu: goto label_18b28c;
        case 0x18b290u: goto label_18b290;
        case 0x18b294u: goto label_18b294;
        case 0x18b298u: goto label_18b298;
        case 0x18b29cu: goto label_18b29c;
        case 0x18b2a0u: goto label_18b2a0;
        case 0x18b2a4u: goto label_18b2a4;
        case 0x18b2a8u: goto label_18b2a8;
        case 0x18b2acu: goto label_18b2ac;
        case 0x18b2b0u: goto label_18b2b0;
        case 0x18b2b4u: goto label_18b2b4;
        case 0x18b2b8u: goto label_18b2b8;
        case 0x18b2bcu: goto label_18b2bc;
        case 0x18b2c0u: goto label_18b2c0;
        case 0x18b2c4u: goto label_18b2c4;
        case 0x18b2c8u: goto label_18b2c8;
        case 0x18b2ccu: goto label_18b2cc;
        case 0x18b2d0u: goto label_18b2d0;
        case 0x18b2d4u: goto label_18b2d4;
        case 0x18b2d8u: goto label_18b2d8;
        case 0x18b2dcu: goto label_18b2dc;
        case 0x18b2e0u: goto label_18b2e0;
        case 0x18b2e4u: goto label_18b2e4;
        case 0x18b2e8u: goto label_18b2e8;
        case 0x18b2ecu: goto label_18b2ec;
        case 0x18b2f0u: goto label_18b2f0;
        case 0x18b2f4u: goto label_18b2f4;
        case 0x18b2f8u: goto label_18b2f8;
        case 0x18b2fcu: goto label_18b2fc;
        case 0x18b300u: goto label_18b300;
        case 0x18b304u: goto label_18b304;
        case 0x18b308u: goto label_18b308;
        case 0x18b30cu: goto label_18b30c;
        case 0x18b310u: goto label_18b310;
        case 0x18b314u: goto label_18b314;
        case 0x18b318u: goto label_18b318;
        case 0x18b31cu: goto label_18b31c;
        case 0x18b320u: goto label_18b320;
        case 0x18b324u: goto label_18b324;
        case 0x18b328u: goto label_18b328;
        case 0x18b32cu: goto label_18b32c;
        case 0x18b330u: goto label_18b330;
        case 0x18b334u: goto label_18b334;
        case 0x18b338u: goto label_18b338;
        case 0x18b33cu: goto label_18b33c;
        case 0x18b340u: goto label_18b340;
        case 0x18b344u: goto label_18b344;
        case 0x18b348u: goto label_18b348;
        case 0x18b34cu: goto label_18b34c;
        case 0x18b350u: goto label_18b350;
        case 0x18b354u: goto label_18b354;
        case 0x18b358u: goto label_18b358;
        case 0x18b35cu: goto label_18b35c;
        case 0x18b360u: goto label_18b360;
        case 0x18b364u: goto label_18b364;
        case 0x18b368u: goto label_18b368;
        case 0x18b36cu: goto label_18b36c;
        case 0x18b370u: goto label_18b370;
        case 0x18b374u: goto label_18b374;
        case 0x18b378u: goto label_18b378;
        case 0x18b37cu: goto label_18b37c;
        case 0x18b380u: goto label_18b380;
        case 0x18b384u: goto label_18b384;
        case 0x18b388u: goto label_18b388;
        case 0x18b38cu: goto label_18b38c;
        case 0x18b390u: goto label_18b390;
        case 0x18b394u: goto label_18b394;
        case 0x18b398u: goto label_18b398;
        case 0x18b39cu: goto label_18b39c;
        case 0x18b3a0u: goto label_18b3a0;
        case 0x18b3a4u: goto label_18b3a4;
        case 0x18b3a8u: goto label_18b3a8;
        case 0x18b3acu: goto label_18b3ac;
        case 0x18b3b0u: goto label_18b3b0;
        case 0x18b3b4u: goto label_18b3b4;
        case 0x18b3b8u: goto label_18b3b8;
        case 0x18b3bcu: goto label_18b3bc;
        case 0x18b3c0u: goto label_18b3c0;
        case 0x18b3c4u: goto label_18b3c4;
        case 0x18b3c8u: goto label_18b3c8;
        case 0x18b3ccu: goto label_18b3cc;
        case 0x18b3d0u: goto label_18b3d0;
        case 0x18b3d4u: goto label_18b3d4;
        case 0x18b3d8u: goto label_18b3d8;
        case 0x18b3dcu: goto label_18b3dc;
        case 0x18b3e0u: goto label_18b3e0;
        case 0x18b3e4u: goto label_18b3e4;
        case 0x18b3e8u: goto label_18b3e8;
        case 0x18b3ecu: goto label_18b3ec;
        default: break;
    }

    ctx->pc = 0x18b170u;

label_18b170:
    // 0x18b170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_18b174:
    // 0x18b174: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18b174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_18b178:
    // 0x18b178: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_18b17c:
    // 0x18b17c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18b17cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18b180:
    // 0x18b180: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18b180u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18b184:
    // 0x18b184: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18b184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18b188:
    // 0x18b188: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x18b188u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_18b18c:
    // 0x18b18c: 0x10200092  beqz        $at, . + 4 + (0x92 << 2)
label_18b190:
    if (ctx->pc == 0x18B190u) {
        ctx->pc = 0x18B194u;
        goto label_18b194;
    }
    ctx->pc = 0x18B18Cu;
    {
        const bool branch_taken_0x18b18c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b18c) {
            ctx->pc = 0x18B3D8u;
            goto label_18b3d8;
        }
    }
    ctx->pc = 0x18B194u;
label_18b194:
    // 0x18b194: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18b194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_18b198:
    // 0x18b198: 0x24645960  addiu       $a0, $v1, 0x5960
    ctx->pc = 0x18b198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22880));
label_18b19c:
    // 0x18b19c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18b1a0:
    // 0x18b1a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18b1a4:
    // 0x18b1a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18b1a8:
    // 0x18b1a8: 0x600008  jr          $v1
label_18b1ac:
    if (ctx->pc == 0x18B1ACu) {
        ctx->pc = 0x18B1B0u;
        goto label_18b1b0;
    }
    ctx->pc = 0x18B1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B1A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18B1B0u;
label_18b1b0:
    // 0x18b1b0: 0x240400ee  addiu       $a0, $zero, 0xEE
    ctx->pc = 0x18b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_18b1b4:
    // 0x18b1b4: 0xc052280  jal         func_148A00
label_18b1b8:
    if (ctx->pc == 0x18B1B8u) {
        ctx->pc = 0x18B1BCu;
        goto label_18b1bc;
    }
    ctx->pc = 0x18B1B4u;
    SET_GPR_U32(ctx, 31, 0x18B1BCu);
    ctx->pc = 0x148A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148A00u, 0x18B1B4u, 0x18B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1BCu;
label_18b1bc:
    // 0x18b1bc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18b1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18b1c0:
    // 0x18b1c0: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x18b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
label_18b1c4:
    // 0x18b1c4: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x18b1c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_18b1c8:
    // 0x18b1c8: 0xc0522bc  jal         func_148AF0
label_18b1cc:
    if (ctx->pc == 0x18B1CCu) {
        ctx->pc = 0x18B1D0u;
        goto label_18b1d0;
    }
    ctx->pc = 0x18B1C8u;
    SET_GPR_U32(ctx, 31, 0x18B1D0u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B1C8u, 0x18B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1D0u;
label_18b1d0:
    // 0x18b1d0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x18b1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18b1d4:
    // 0x18b1d4: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x18b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
label_18b1d8:
    // 0x18b1d8: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x18b1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_18b1dc:
    // 0x18b1dc: 0xc0522bc  jal         func_148AF0
label_18b1e0:
    if (ctx->pc == 0x18B1E0u) {
        ctx->pc = 0x18B1E4u;
        goto label_18b1e4;
    }
    ctx->pc = 0x18B1DCu;
    SET_GPR_U32(ctx, 31, 0x18B1E4u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B1DCu, 0x18B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1E4u;
label_18b1e4:
    // 0x18b1e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18b1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b1e8:
    // 0x18b1e8: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x18b1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_18b1ec:
    // 0x18b1ec: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18b1ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_18b1f0:
    // 0x18b1f0: 0xc0522bc  jal         func_148AF0
label_18b1f4:
    if (ctx->pc == 0x18B1F4u) {
        ctx->pc = 0x18B1F8u;
        goto label_18b1f8;
    }
    ctx->pc = 0x18B1F0u;
    SET_GPR_U32(ctx, 31, 0x18B1F8u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B1F0u, 0x18B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1F8u;
label_18b1f8:
    // 0x18b1f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b1f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18b1fc:
    // 0x18b1fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18b1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18b200:
    // 0x18b200: 0xc05237c  jal         func_148DF0
label_18b204:
    if (ctx->pc == 0x18B204u) {
        ctx->pc = 0x18B208u;
        goto label_18b208;
    }
    ctx->pc = 0x18B200u;
    SET_GPR_U32(ctx, 31, 0x18B208u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18B200u, 0x18B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B208u;
label_18b208:
    // 0x18b208: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b20c:
    // 0x18b20c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18b20cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b210:
    // 0x18b210: 0xc071790  jal         func_1C5E40
label_18b214:
    if (ctx->pc == 0x18B214u) {
        ctx->pc = 0x18B218u;
        goto label_18b218;
    }
    ctx->pc = 0x18B210u;
    SET_GPR_U32(ctx, 31, 0x18B218u);
    ctx->pc = 0x1C5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E40u, 0x18B210u, 0x18B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B218u;
label_18b218:
    // 0x18b218: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18b218u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18b21c:
    // 0x18b21c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x18b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_18b220:
    // 0x18b220: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x18b220u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18b224:
    // 0x18b224: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_18b228:
    if (ctx->pc == 0x18B228u) {
        ctx->pc = 0x18B22Cu;
        goto label_18b22c;
    }
    ctx->pc = 0x18B224u;
    {
        const bool branch_taken_0x18b224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b224) {
            ctx->pc = 0x18B210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b210;
        }
    }
    ctx->pc = 0x18B22Cu;
label_18b22c:
    // 0x18b22c: 0x1000006a  b           . + 4 + (0x6A << 2)
label_18b230:
    if (ctx->pc == 0x18B230u) {
        ctx->pc = 0x18B234u;
        goto label_18b234;
    }
    ctx->pc = 0x18B22Cu;
    {
        const bool branch_taken_0x18b22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b22c) {
            ctx->pc = 0x18B3D8u;
            goto label_18b3d8;
        }
    }
    ctx->pc = 0x18B234u;
label_18b234:
    // 0x18b234: 0x240400ee  addiu       $a0, $zero, 0xEE
    ctx->pc = 0x18b234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_18b238:
    // 0x18b238: 0xc052280  jal         func_148A00
label_18b23c:
    if (ctx->pc == 0x18B23Cu) {
        ctx->pc = 0x18B240u;
        goto label_18b240;
    }
    ctx->pc = 0x18B238u;
    SET_GPR_U32(ctx, 31, 0x18B240u);
    ctx->pc = 0x148A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148A00u, 0x18B238u, 0x18B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B240u;
label_18b240:
    // 0x18b240: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b240u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18b244:
    // 0x18b244: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x18b244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_18b248:
    // 0x18b248: 0xc05237c  jal         func_148DF0
label_18b24c:
    if (ctx->pc == 0x18B24Cu) {
        ctx->pc = 0x18B250u;
        goto label_18b250;
    }
    ctx->pc = 0x18B248u;
    SET_GPR_U32(ctx, 31, 0x18B250u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18B248u, 0x18B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B250u;
label_18b250:
    // 0x18b250: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x18b250u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_18b254:
    // 0x18b254: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
label_18b258:
    if (ctx->pc == 0x18B258u) {
        ctx->pc = 0x18B25Cu;
        goto label_18b25c;
    }
    ctx->pc = 0x18B254u;
    {
        const bool branch_taken_0x18b254 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b254) {
            ctx->pc = 0x18B278u;
            goto label_18b278;
        }
    }
    ctx->pc = 0x18B25Cu;
label_18b25c:
    // 0x18b25c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18b25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18b260:
    // 0x18b260: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x18b260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
label_18b264:
    // 0x18b264: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x18b264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_18b268:
    // 0x18b268: 0xc0522bc  jal         func_148AF0
label_18b26c:
    if (ctx->pc == 0x18B26Cu) {
        ctx->pc = 0x18B270u;
        goto label_18b270;
    }
    ctx->pc = 0x18B268u;
    SET_GPR_U32(ctx, 31, 0x18B270u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B268u, 0x18B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B270u;
label_18b270:
    // 0x18b270: 0x10000006  b           . + 4 + (0x6 << 2)
label_18b274:
    if (ctx->pc == 0x18B274u) {
        ctx->pc = 0x18B278u;
        goto label_18b278;
    }
    ctx->pc = 0x18B270u;
    {
        const bool branch_taken_0x18b270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b270) {
            ctx->pc = 0x18B28Cu;
            goto label_18b28c;
        }
    }
    ctx->pc = 0x18B278u;
label_18b278:
    // 0x18b278: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18b278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18b27c:
    // 0x18b27c: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x18b27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
label_18b280:
    // 0x18b280: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x18b280u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_18b284:
    // 0x18b284: 0xc0522bc  jal         func_148AF0
label_18b288:
    if (ctx->pc == 0x18B288u) {
        ctx->pc = 0x18B28Cu;
        goto label_18b28c;
    }
    ctx->pc = 0x18B284u;
    SET_GPR_U32(ctx, 31, 0x18B28Cu);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B284u, 0x18B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B28Cu;
label_18b28c:
    // 0x18b28c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x18b28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18b290:
    // 0x18b290: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x18b290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
label_18b294:
    // 0x18b294: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x18b294u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_18b298:
    // 0x18b298: 0xc0522bc  jal         func_148AF0
label_18b29c:
    if (ctx->pc == 0x18B29Cu) {
        ctx->pc = 0x18B2A0u;
        goto label_18b2a0;
    }
    ctx->pc = 0x18B298u;
    SET_GPR_U32(ctx, 31, 0x18B2A0u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B298u, 0x18B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2A0u;
label_18b2a0:
    // 0x18b2a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b2a4:
    // 0x18b2a4: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x18b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_18b2a8:
    // 0x18b2a8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18b2a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_18b2ac:
    // 0x18b2ac: 0xc0522bc  jal         func_148AF0
label_18b2b0:
    if (ctx->pc == 0x18B2B0u) {
        ctx->pc = 0x18B2B4u;
        goto label_18b2b4;
    }
    ctx->pc = 0x18B2ACu;
    SET_GPR_U32(ctx, 31, 0x18B2B4u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B2ACu, 0x18B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2B4u;
label_18b2b4:
    // 0x18b2b4: 0x240400ef  addiu       $a0, $zero, 0xEF
    ctx->pc = 0x18b2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
label_18b2b8:
    // 0x18b2b8: 0xc052280  jal         func_148A00
label_18b2bc:
    if (ctx->pc == 0x18B2BCu) {
        ctx->pc = 0x18B2C0u;
        goto label_18b2c0;
    }
    ctx->pc = 0x18B2B8u;
    SET_GPR_U32(ctx, 31, 0x18B2C0u);
    ctx->pc = 0x148A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148A00u, 0x18B2B8u, 0x18B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2C0u;
label_18b2c0:
    // 0x18b2c0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x18b2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_18b2c4:
    // 0x18b2c4: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x18b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_18b2c8:
    // 0x18b2c8: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x18b2c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_18b2cc:
    // 0x18b2cc: 0xc0522bc  jal         func_148AF0
label_18b2d0:
    if (ctx->pc == 0x18B2D0u) {
        ctx->pc = 0x18B2D4u;
        goto label_18b2d4;
    }
    ctx->pc = 0x18B2CCu;
    SET_GPR_U32(ctx, 31, 0x18B2D4u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B2CCu, 0x18B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2D4u;
label_18b2d4:
    // 0x18b2d4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x18b2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18b2d8:
    // 0x18b2d8: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x18b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
label_18b2dc:
    // 0x18b2dc: 0x34453000  ori         $a1, $v0, 0x3000
    ctx->pc = 0x18b2dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
label_18b2e0:
    // 0x18b2e0: 0xc0522bc  jal         func_148AF0
label_18b2e4:
    if (ctx->pc == 0x18B2E4u) {
        ctx->pc = 0x18B2E8u;
        goto label_18b2e8;
    }
    ctx->pc = 0x18B2E0u;
    SET_GPR_U32(ctx, 31, 0x18B2E8u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B2E0u, 0x18B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2E8u;
label_18b2e8:
    // 0x18b2e8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18b2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18b2ec:
    // 0x18b2ec: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x18b2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
label_18b2f0:
    // 0x18b2f0: 0x3445c000  ori         $a1, $v0, 0xC000
    ctx->pc = 0x18b2f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
label_18b2f4:
    // 0x18b2f4: 0xc0522bc  jal         func_148AF0
label_18b2f8:
    if (ctx->pc == 0x18B2F8u) {
        ctx->pc = 0x18B2FCu;
        goto label_18b2fc;
    }
    ctx->pc = 0x18B2F4u;
    SET_GPR_U32(ctx, 31, 0x18B2FCu);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B2F4u, 0x18B2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B2FCu;
label_18b2fc:
    // 0x18b2fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b2fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18b300:
    // 0x18b300: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18b300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18b304:
    // 0x18b304: 0xc05237c  jal         func_148DF0
label_18b308:
    if (ctx->pc == 0x18B308u) {
        ctx->pc = 0x18B30Cu;
        goto label_18b30c;
    }
    ctx->pc = 0x18B304u;
    SET_GPR_U32(ctx, 31, 0x18B30Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18B304u, 0x18B30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B30Cu;
label_18b30c:
    // 0x18b30c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b310:
    // 0x18b310: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18b310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b314:
    // 0x18b314: 0xc071790  jal         func_1C5E40
label_18b318:
    if (ctx->pc == 0x18B318u) {
        ctx->pc = 0x18B31Cu;
        goto label_18b31c;
    }
    ctx->pc = 0x18B314u;
    SET_GPR_U32(ctx, 31, 0x18B31Cu);
    ctx->pc = 0x1C5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E40u, 0x18B314u, 0x18B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B31Cu;
label_18b31c:
    // 0x18b31c: 0x72001e28  paddub      $v1, $s0, $zero
    ctx->pc = 0x18b31cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18b320:
    // 0x18b320: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x18b320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_18b324:
    // 0x18b324: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18b324u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b328:
    // 0x18b328: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_18b32c:
    if (ctx->pc == 0x18B32Cu) {
        ctx->pc = 0x18B330u;
        goto label_18b330;
    }
    ctx->pc = 0x18B328u;
    {
        const bool branch_taken_0x18b328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b328) {
            ctx->pc = 0x18B314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b314;
        }
    }
    ctx->pc = 0x18B330u;
label_18b330:
    // 0x18b330: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18b330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18b334:
    // 0x18b334: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18b334u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b338:
    // 0x18b338: 0xc071a44  jal         func_1C6910
label_18b33c:
    if (ctx->pc == 0x18B33Cu) {
        ctx->pc = 0x18B340u;
        goto label_18b340;
    }
    ctx->pc = 0x18B338u;
    SET_GPR_U32(ctx, 31, 0x18B340u);
    ctx->pc = 0x1C6910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6910u, 0x18B338u, 0x18B340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B340u;
label_18b340:
    // 0x18b340: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18b340u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18b344:
    // 0x18b344: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x18b344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_18b348:
    // 0x18b348: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x18b348u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18b34c:
    // 0x18b34c: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_18b350:
    if (ctx->pc == 0x18B350u) {
        ctx->pc = 0x18B354u;
        goto label_18b354;
    }
    ctx->pc = 0x18B34Cu;
    {
        const bool branch_taken_0x18b34c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b34c) {
            ctx->pc = 0x18B338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b338;
        }
    }
    ctx->pc = 0x18B354u;
label_18b354:
    // 0x18b354: 0x10000020  b           . + 4 + (0x20 << 2)
label_18b358:
    if (ctx->pc == 0x18B358u) {
        ctx->pc = 0x18B35Cu;
        goto label_18b35c;
    }
    ctx->pc = 0x18B354u;
    {
        const bool branch_taken_0x18b354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b354) {
            ctx->pc = 0x18B3D8u;
            goto label_18b3d8;
        }
    }
    ctx->pc = 0x18B35Cu;
label_18b35c:
    // 0x18b35c: 0x240400ee  addiu       $a0, $zero, 0xEE
    ctx->pc = 0x18b35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_18b360:
    // 0x18b360: 0xc052280  jal         func_148A00
label_18b364:
    if (ctx->pc == 0x18B364u) {
        ctx->pc = 0x18B368u;
        goto label_18b368;
    }
    ctx->pc = 0x18B360u;
    SET_GPR_U32(ctx, 31, 0x18B368u);
    ctx->pc = 0x148A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148A00u, 0x18B360u, 0x18B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B368u;
label_18b368:
    // 0x18b368: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18b368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b36c:
    // 0x18b36c: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x18b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_18b370:
    // 0x18b370: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x18b370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_18b374:
    // 0x18b374: 0xc0522bc  jal         func_148AF0
label_18b378:
    if (ctx->pc == 0x18B378u) {
        ctx->pc = 0x18B37Cu;
        goto label_18b37c;
    }
    ctx->pc = 0x18B374u;
    SET_GPR_U32(ctx, 31, 0x18B37Cu);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B374u, 0x18B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B37Cu;
label_18b37c:
    // 0x18b37c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18b37cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18b380:
    // 0x18b380: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18b384:
    // 0x18b384: 0xc05237c  jal         func_148DF0
label_18b388:
    if (ctx->pc == 0x18B388u) {
        ctx->pc = 0x18B38Cu;
        goto label_18b38c;
    }
    ctx->pc = 0x18B384u;
    SET_GPR_U32(ctx, 31, 0x18B38Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x18B384u, 0x18B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B38Cu;
label_18b38c:
    // 0x18b38c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b390:
    // 0x18b390: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18b390u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18b394:
    // 0x18b394: 0xc071790  jal         func_1C5E40
label_18b398:
    if (ctx->pc == 0x18B398u) {
        ctx->pc = 0x18B39Cu;
        goto label_18b39c;
    }
    ctx->pc = 0x18B394u;
    SET_GPR_U32(ctx, 31, 0x18B39Cu);
    ctx->pc = 0x1C5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E40u, 0x18B394u, 0x18B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B39Cu;
label_18b39c:
    // 0x18b39c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18b39cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18b3a0:
    // 0x18b3a0: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x18b3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_18b3a4:
    // 0x18b3a4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x18b3a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18b3a8:
    // 0x18b3a8: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_18b3ac:
    if (ctx->pc == 0x18B3ACu) {
        ctx->pc = 0x18B3B0u;
        goto label_18b3b0;
    }
    ctx->pc = 0x18B3A8u;
    {
        const bool branch_taken_0x18b3a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b3a8) {
            ctx->pc = 0x18B394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b394;
        }
    }
    ctx->pc = 0x18B3B0u;
label_18b3b0:
    // 0x18b3b0: 0x10000009  b           . + 4 + (0x9 << 2)
label_18b3b4:
    if (ctx->pc == 0x18B3B4u) {
        ctx->pc = 0x18B3B8u;
        goto label_18b3b8;
    }
    ctx->pc = 0x18B3B0u;
    {
        const bool branch_taken_0x18b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b3b0) {
            ctx->pc = 0x18B3D8u;
            goto label_18b3d8;
        }
    }
    ctx->pc = 0x18B3B8u;
label_18b3b8:
    // 0x18b3b8: 0x240400ee  addiu       $a0, $zero, 0xEE
    ctx->pc = 0x18b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_18b3bc:
    // 0x18b3bc: 0xc052280  jal         func_148A00
label_18b3c0:
    if (ctx->pc == 0x18B3C0u) {
        ctx->pc = 0x18B3C4u;
        goto label_18b3c4;
    }
    ctx->pc = 0x18B3BCu;
    SET_GPR_U32(ctx, 31, 0x18B3C4u);
    ctx->pc = 0x148A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148A00u, 0x18B3BCu, 0x18B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B3C4u;
label_18b3c4:
    // 0x18b3c4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18b3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18b3c8:
    // 0x18b3c8: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x18b3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
label_18b3cc:
    // 0x18b3cc: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x18b3ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_18b3d0:
    // 0x18b3d0: 0xc0522bc  jal         func_148AF0
label_18b3d4:
    if (ctx->pc == 0x18B3D4u) {
        ctx->pc = 0x18B3D8u;
        goto label_18b3d8;
    }
    ctx->pc = 0x18B3D0u;
    SET_GPR_U32(ctx, 31, 0x18B3D8u);
    ctx->pc = 0x148AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148AF0u, 0x18B3D0u, 0x18B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B3D8u;
label_18b3d8:
    // 0x18b3d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18b3d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18b3dc:
    // 0x18b3dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_18b3e0:
    // 0x18b3e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x18b3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_18b3e4:
    // 0x18b3e4: 0x3e00008  jr          $ra
label_18b3e8:
    if (ctx->pc == 0x18B3E8u) {
        ctx->pc = 0x18B3ECu;
        goto label_18b3ec;
    }
    ctx->pc = 0x18B3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B3ECu;
label_18b3ec:
    // 0x18b3ec: 0x0  nop
    ctx->pc = 0x18b3ecu;
    // NOP
    ctx->pc = 0x18b3f0u;
}
